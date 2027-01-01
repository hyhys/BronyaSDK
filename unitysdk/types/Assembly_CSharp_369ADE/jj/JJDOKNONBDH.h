#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define JJDOKNONBDH_CTOR_OFFSET UNITYSDK_OFFSET(0xC10CF30)
#define JJDOKNONBDH_LCFLBFOHHFE_OFFSET UNITYSDK_OFFSET(0xC10CD20)
#define JJDOKNONBDH_KGPHELNAMNL_OFFSET UNITYSDK_OFFSET(0xC10CDB0)
#define JJDOKNONBDH_AHMPMJHGIAB_OFFSET UNITYSDK_OFFSET(0xC10CE00)
#define JJDOKNONBDH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC10CE50)
#define JJDOKNONBDH_JPEHEODHHAG_OFFSET UNITYSDK_OFFSET(0xC10D0B0)
#define JJDOKNONBDH_LMEDOJHAKEP_OFFSET UNITYSDK_OFFSET(0xC10DB10)
#define JJDOKNONBDH_MIFPPJNHEDA_OFFSET UNITYSDK_OFFSET(0xC10D2A0)

namespace offsets {
struct JJDOKNONBDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62489u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COKNFDGNAIA = 0x10u;
    static constexpr ::std::size_t kField_LACJAACNDCC = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC10CF30u;
    static constexpr ::std::uintptr_t kRva_LCFLBFOHHFE = 0xC10CD20u;
    static constexpr int kSlot_LCFLBFOHHFE = 4;
    static constexpr ::std::uintptr_t kRva_KGPHELNAMNL = 0xC10CDB0u;
    static constexpr int kSlot_KGPHELNAMNL = 5;
    static constexpr ::std::uintptr_t kRva_AHMPMJHGIAB = 0xC10CE00u;
    static constexpr int kSlot_AHMPMJHGIAB = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC10CE50u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_JPEHEODHHAG = 0xC10D0B0u;
    static constexpr ::std::uintptr_t kRva_LMEDOJHAKEP = 0xC10DB10u;
    static constexpr ::std::uintptr_t kRva_MIFPPJNHEDA = 0xC10D2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJDOKNONBDH_TypeDefinitionIndex = 62489u;
#pragma pack(push, 1)
class JJDOKNONBDH : public ::Il2CppObject {
public:
    ::System::Boolean COKNFDGNAIA; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::UnityEngine::Rect LACJAACNDCC; // 0x14
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC10CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJDOKNONBDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJDOKNONBDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCFLBFOHHFE = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_LCFLBFOHHFE { static constexpr ::std::uintptr_t rva = 0xC10CD20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LCFLBFOHHFE"; using Fn = Fn_LCFLBFOHHFE; };
    ::UnityEngine::Rect LCFLBFOHHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJDOKNONBDH_LCFLBFOHHFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJDOKNONBDH_LCFLBFOHHFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rect CallVirtual_LCFLBFOHHFE() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rect>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KGPHELNAMNL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KGPHELNAMNL { static constexpr ::std::uintptr_t rva = 0xC10CDB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KGPHELNAMNL"; using Fn = Fn_KGPHELNAMNL; };
    ::System::Int32 KGPHELNAMNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJDOKNONBDH_KGPHELNAMNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJDOKNONBDH_KGPHELNAMNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_KGPHELNAMNL() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AHMPMJHGIAB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AHMPMJHGIAB { static constexpr ::std::uintptr_t rva = 0xC10CE00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AHMPMJHGIAB"; using Fn = Fn_AHMPMJHGIAB; };
    ::System::Int32 AHMPMJHGIAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJDOKNONBDH_AHMPMJHGIAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJDOKNONBDH_AHMPMJHGIAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_AHMPMJHGIAB() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC10CE50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJDOKNONBDH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJDOKNONBDH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JPEHEODHHAG = ::System::Void (*)(void*, ::MiHoYoSDKJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_JPEHEODHHAG { static constexpr ::std::uintptr_t rva = 0xC10D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPEHEODHHAG"; using Fn = Fn_JPEHEODHHAG; };
    ::System::Void JPEHEODHHAG(::MiHoYoSDKJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJDOKNONBDH_JPEHEODHHAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYoSDKJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJDOKNONBDH_JPEHEODHHAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMEDOJHAKEP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LMEDOJHAKEP { static constexpr ::std::uintptr_t rva = 0xC10DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMEDOJHAKEP"; using Fn = Fn_LMEDOJHAKEP; };
    ::System::Void LMEDOJHAKEP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJDOKNONBDH_LMEDOJHAKEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJDOKNONBDH_LMEDOJHAKEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIFPPJNHEDA = ::System::Void (*)(void*, ::MiHoYoSDKJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_MIFPPJNHEDA { static constexpr ::std::uintptr_t rva = 0xC10D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIFPPJNHEDA"; using Fn = Fn_MIFPPJNHEDA; };
    ::System::Void MIFPPJNHEDA(::MiHoYoSDKJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJDOKNONBDH_MIFPPJNHEDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYoSDKJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJDOKNONBDH_MIFPPJNHEDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJDOKNONBDH) == 0x28, "JJDOKNONBDH size mismatch");
static_assert(offsetof(JJDOKNONBDH, COKNFDGNAIA) == 0x10, "JJDOKNONBDH.COKNFDGNAIA offset mismatch");
static_assert(offsetof(JJDOKNONBDH, LACJAACNDCC) == 0x14, "JJDOKNONBDH.LACJAACNDCC offset mismatch");
UNITYSDK_DIAG_POP
