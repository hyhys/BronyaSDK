#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJCGFKPGNFE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E05FF0)
#define JJCGFKPGNFE_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x20E185A0)
#define JJCGFKPGNFE_AGNAJNLKFFH_OFFSET UNITYSDK_OFFSET(0x20E18660)
#define JJCGFKPGNFE_DJMOOLAIGEO_OFFSET UNITYSDK_OFFSET(0x20E187A0)
#define JJCGFKPGNFE_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0x20E187E0)
#define JJCGFKPGNFE_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x20E188C0)
#define JJCGFKPGNFE_ADD_VALUECHANGED_OFFSET UNITYSDK_OFFSET(0x20E189A0)
#define JJCGFKPGNFE_REMOVE_VALUECHANGED_OFFSET UNITYSDK_OFFSET(0x20E18A90)
#define JJCGFKPGNFE_MJBOHMOEPAO_OFFSET UNITYSDK_OFFSET(0x20E18B80)
#define JJCGFKPGNFE_ADD_VALUECHANGED_OFFSET_2 UNITYSDK_OFFSET(0x20E18A30)
#define JJCGFKPGNFE_REMOVE_VALUECHANGED_OFFSET_2 UNITYSDK_OFFSET(0x20E18B20)
#define JJCGFKPGNFE_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0x20E18C10)
#define JJCGFKPGNFE_CTOR_B_0_1_OFFSET UNITYSDK_OFFSET(0x20E18D10)

namespace offsets {
struct JJCGFKPGNFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45878u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x10u;
    static constexpr ::std::size_t kField_m_ValueChanged = 0x18u;
    static constexpr ::std::size_t kField_MELADKPKCEE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E05FF0u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x20E185A0u;
    static constexpr int kSlot_JBIOGKPHKKC = 4;
    static constexpr ::std::uintptr_t kRva_AGNAJNLKFFH = 0x20E18660u;
    static constexpr ::std::uintptr_t kRva_DJMOOLAIGEO = 0x20E187A0u;
    static constexpr int kSlot_DJMOOLAIGEO = 5;
    static constexpr ::std::uintptr_t kRva_FHAPPCADGCE = 0x20E187E0u;
    static constexpr int kSlot_FHAPPCADGCE = 6;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x20E188C0u;
    static constexpr int kSlot_MNGGAOFNGIP = 7;
    static constexpr ::std::uintptr_t kRva_add_ValueChanged = 0x20E189A0u;
    static constexpr int kSlot_add_ValueChanged = 8;
    static constexpr ::std::uintptr_t kRva_remove_ValueChanged = 0x20E18A90u;
    static constexpr int kSlot_remove_ValueChanged = 9;
    static constexpr ::std::uintptr_t kRva_MJBOHMOEPAO = 0x20E18B80u;
    static constexpr ::std::uintptr_t kRva_add_u_ValueChanged = 0x20E18A30u;
    static constexpr ::std::uintptr_t kRva_remove_u_ValueChanged = 0x20E18B20u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0x20E18C10u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_1 = 0x20E18D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJCGFKPGNFE_TypeDefinitionIndex = 45878u;
#pragma pack(push, 1)
class JJCGFKPGNFE : public ::Il2CppObject {
public:
    ::Il2CppObject* OJAHLJGABMJ; // 0x10
    ::System::EventHandler* m_ValueChanged; // 0x18
    ::System::Reflection::PropertyInfo* MELADKPKCEE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::PropertyInfo*, ::UnityEngine::Events::UnityEventBase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E05FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Reflection::PropertyInfo* a2, ::UnityEngine::Events::UnityEventBase* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJCGFKPGNFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::PropertyInfo*, ::UnityEngine::Events::UnityEventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJCGFKPGNFE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x20E185A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::System::Type* JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJCGFKPGNFE_JBIOGKPHKKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJCGFKPGNFE_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AGNAJNLKFFH = ::System::TypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_AGNAJNLKFFH { static constexpr ::std::uintptr_t rva = 0x20E18660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGNAJNLKFFH"; using Fn = Fn_AGNAJNLKFFH; };
    ::System::TypeCode AGNAJNLKFFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJCGFKPGNFE_AGNAJNLKFFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJCGFKPGNFE_AGNAJNLKFFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJMOOLAIGEO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DJMOOLAIGEO { static constexpr ::std::uintptr_t rva = 0x20E187A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DJMOOLAIGEO"; using Fn = Fn_DJMOOLAIGEO; };
    ::Il2CppObject* DJMOOLAIGEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJCGFKPGNFE_DJMOOLAIGEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJCGFKPGNFE_DJMOOLAIGEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DJMOOLAIGEO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FHAPPCADGCE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FHAPPCADGCE { static constexpr ::std::uintptr_t rva = 0x20E187E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FHAPPCADGCE"; using Fn = Fn_FHAPPCADGCE; };
    ::System::Void FHAPPCADGCE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJCGFKPGNFE_FHAPPCADGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJCGFKPGNFE_FHAPPCADGCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FHAPPCADGCE(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MNGGAOFNGIP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x20E188C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::Il2CppObject* MNGGAOFNGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJCGFKPGNFE_MNGGAOFNGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJCGFKPGNFE_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MNGGAOFNGIP() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_add_ValueChanged = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_add_ValueChanged { static constexpr ::std::uintptr_t rva = 0x20E189A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "add_ValueChanged"; using Fn = Fn_add_ValueChanged; };
    ::System::Void add_ValueChanged(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJCGFKPGNFE_ADD_VALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJCGFKPGNFE_ADD_VALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_ValueChanged(::System::EventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_remove_ValueChanged = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_remove_ValueChanged { static constexpr ::std::uintptr_t rva = 0x20E18A90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "remove_ValueChanged"; using Fn = Fn_remove_ValueChanged; };
    ::System::Void remove_ValueChanged(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJCGFKPGNFE_REMOVE_VALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJCGFKPGNFE_REMOVE_VALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_ValueChanged(::System::EventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_MJBOHMOEPAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJBOHMOEPAO { static constexpr ::std::uintptr_t rva = 0x20E18B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJBOHMOEPAO"; using Fn = Fn_MJBOHMOEPAO; };
    ::System::Void MJBOHMOEPAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJCGFKPGNFE_MJBOHMOEPAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJCGFKPGNFE_MJBOHMOEPAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_u_ValueChanged = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_add_u_ValueChanged { static constexpr ::std::uintptr_t rva = 0x20E18A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__ValueChanged"; using Fn = Fn_add_u_ValueChanged; };
    ::System::Void add_u_ValueChanged(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJCGFKPGNFE_ADD_VALUECHANGED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJCGFKPGNFE_ADD_VALUECHANGED_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_ValueChanged = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_remove_u_ValueChanged { static constexpr ::std::uintptr_t rva = 0x20E18B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__ValueChanged"; using Fn = Fn_remove_u_ValueChanged; };
    ::System::Void remove_u_ValueChanged(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJCGFKPGNFE_REMOVE_VALUECHANGED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJCGFKPGNFE_REMOVE_VALUECHANGED_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x20E18C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJCGFKPGNFE_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJCGFKPGNFE_CTOR_B_0_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_1 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0x20E18D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_1"; using Fn = Fn_u_u_ctor_b_u_0_1; };
    ::System::Void u_u_ctor_b_u_0_1(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJCGFKPGNFE_CTOR_B_0_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJCGFKPGNFE_CTOR_B_0_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJCGFKPGNFE) == 0x28, "JJCGFKPGNFE size mismatch");
static_assert(offsetof(JJCGFKPGNFE, OJAHLJGABMJ) == 0x10, "JJCGFKPGNFE.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(JJCGFKPGNFE, m_ValueChanged) == 0x18, "JJCGFKPGNFE.m_ValueChanged offset mismatch");
static_assert(offsetof(JJCGFKPGNFE, MELADKPKCEE) == 0x20, "JJCGFKPGNFE.MELADKPKCEE offset mismatch");
UNITYSDK_DIAG_POP
