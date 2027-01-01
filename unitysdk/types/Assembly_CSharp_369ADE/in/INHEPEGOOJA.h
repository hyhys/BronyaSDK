#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define INHEPEGOOJA_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA8D90)
#define INHEPEGOOJA_LCFLBFOHHFE_OFFSET UNITYSDK_OFFSET(0xBEA8C70)
#define INHEPEGOOJA_KGPHELNAMNL_OFFSET UNITYSDK_OFFSET(0xBEA8CF0)
#define INHEPEGOOJA_AHMPMJHGIAB_OFFSET UNITYSDK_OFFSET(0xBEA8D40)

namespace offsets {
struct INHEPEGOOJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62488u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEA8D90u;
    static constexpr ::std::uintptr_t kRva_LCFLBFOHHFE = 0xBEA8C70u;
    static constexpr int kSlot_LCFLBFOHHFE = 4;
    static constexpr ::std::uintptr_t kRva_KGPHELNAMNL = 0xBEA8CF0u;
    static constexpr int kSlot_KGPHELNAMNL = 5;
    static constexpr ::std::uintptr_t kRva_AHMPMJHGIAB = 0xBEA8D40u;
    static constexpr int kSlot_AHMPMJHGIAB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INHEPEGOOJA_TypeDefinitionIndex = 62488u;
#pragma pack(push, 1)
class INHEPEGOOJA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEA8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHEPEGOOJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHEPEGOOJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCFLBFOHHFE = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_LCFLBFOHHFE { static constexpr ::std::uintptr_t rva = 0xBEA8C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LCFLBFOHHFE"; using Fn = Fn_LCFLBFOHHFE; };
    ::UnityEngine::Rect LCFLBFOHHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHEPEGOOJA_LCFLBFOHHFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHEPEGOOJA_LCFLBFOHHFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rect CallVirtual_LCFLBFOHHFE() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rect>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KGPHELNAMNL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KGPHELNAMNL { static constexpr ::std::uintptr_t rva = 0xBEA8CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KGPHELNAMNL"; using Fn = Fn_KGPHELNAMNL; };
    ::System::Int32 KGPHELNAMNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHEPEGOOJA_KGPHELNAMNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHEPEGOOJA_KGPHELNAMNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_KGPHELNAMNL() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AHMPMJHGIAB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AHMPMJHGIAB { static constexpr ::std::uintptr_t rva = 0xBEA8D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AHMPMJHGIAB"; using Fn = Fn_AHMPMJHGIAB; };
    ::System::Int32 AHMPMJHGIAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHEPEGOOJA_AHMPMJHGIAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHEPEGOOJA_AHMPMJHGIAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_AHMPMJHGIAB() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INHEPEGOOJA) == 0x10, "INHEPEGOOJA size mismatch");
UNITYSDK_DIAG_POP
