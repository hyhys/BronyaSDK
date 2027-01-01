#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCGANHPJODA_CTOR_OFFSET UNITYSDK_OFFSET(0xBB07B20)
#define BCGANHPJODA_INITINTERNAL_OFFSET UNITYSDK_OFFSET(0xBB079E0)

namespace offsets {
struct BCGANHPJODA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72904u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB07B20u;
    static constexpr ::std::uintptr_t kRva_InitInternal = 0xBB079E0u;
    static constexpr int kSlot_InitInternal = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCGANHPJODA_TypeDefinitionIndex = 72904u;
#pragma pack(push, 1)
class BCGANHPJODA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB07B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCGANHPJODA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCGANHPJODA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitInternal { static constexpr ::std::uintptr_t rva = 0xBB079E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "InitInternal"; using Fn = Fn_InitInternal; };
    ::System::Void InitInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCGANHPJODA_INITINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCGANHPJODA_INITINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitInternal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
