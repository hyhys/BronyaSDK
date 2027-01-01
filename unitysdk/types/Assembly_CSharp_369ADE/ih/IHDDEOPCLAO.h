#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHDDEOPCLAO_CTOR_OFFSET UNITYSDK_OFFSET(0xBD847A0)
#define IHDDEOPCLAO_INITINTERNAL_OFFSET UNITYSDK_OFFSET(0xBD84760)

namespace offsets {
struct IHDDEOPCLAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72910u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD847A0u;
    static constexpr ::std::uintptr_t kRva_InitInternal = 0xBD84760u;
    static constexpr int kSlot_InitInternal = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHDDEOPCLAO_TypeDefinitionIndex = 72910u;
#pragma pack(push, 1)
class IHDDEOPCLAO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD847A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDDEOPCLAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDDEOPCLAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitInternal { static constexpr ::std::uintptr_t rva = 0xBD84760u; static constexpr int slot = 13; static constexpr ::std::string_view name = "InitInternal"; using Fn = Fn_InitInternal; };
    ::System::Void InitInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDDEOPCLAO_INITINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDDEOPCLAO_INITINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitInternal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
