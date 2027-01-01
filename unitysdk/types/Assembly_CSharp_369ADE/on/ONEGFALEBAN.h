#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONEGFALEBAN_CTOR_OFFSET UNITYSDK_OFFSET(0xD052050)
#define ONEGFALEBAN_INITINTERNAL_OFFSET UNITYSDK_OFFSET(0xD051EF0)

namespace offsets {
struct ONEGFALEBAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72908u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD052050u;
    static constexpr ::std::uintptr_t kRva_InitInternal = 0xD051EF0u;
    static constexpr int kSlot_InitInternal = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONEGFALEBAN_TypeDefinitionIndex = 72908u;
#pragma pack(push, 1)
class ONEGFALEBAN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD052050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEGFALEBAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEGFALEBAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitInternal { static constexpr ::std::uintptr_t rva = 0xD051EF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "InitInternal"; using Fn = Fn_InitInternal; };
    ::System::Void InitInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEGFALEBAN_INITINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEGFALEBAN_INITINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitInternal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
