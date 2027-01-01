#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPILKHOIGKH_CTOR_OFFSET UNITYSDK_OFFSET(0xC5812F0)
#define KPILKHOIGKH_ENINMFDCANG_OFFSET UNITYSDK_OFFSET(0xC581430)
#define KPILKHOIGKH_LBBLIMMEMCO_OFFSET UNITYSDK_OFFSET(0xC581490)
#define KPILKHOIGKH_HCGPKOHODNP_OFFSET UNITYSDK_OFFSET(0xC581500)
#define KPILKHOIGKH_EIMGHNKOOKC_OFFSET UNITYSDK_OFFSET(0xC581570)
#define KPILKHOIGKH_HCGPKOHODNP_OFFSET_2 UNITYSDK_OFFSET(0xC5815E0)

namespace offsets {
struct KPILKHOIGKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84942u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDHIBCFIAHF = 0x10u;
    static constexpr ::std::size_t kField_POAOHGHIHBL = 0x18u;
    static constexpr ::std::size_t kField_BIICKOAFFPJ = 0x20u;
    static constexpr ::std::size_t kField_KOIMPMDAGBO = 0x28u;
    static constexpr ::std::size_t kField_MGLMHNHKMMK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5812F0u;
    static constexpr ::std::uintptr_t kRva_ENINMFDCANG = 0xC581430u;
    static constexpr ::std::uintptr_t kRva_LBBLIMMEMCO = 0xC581490u;
    static constexpr int kSlot_LBBLIMMEMCO = 4;
    static constexpr ::std::uintptr_t kRva_HCGPKOHODNP = 0xC581500u;
    static constexpr int kSlot_HCGPKOHODNP = 5;
    static constexpr ::std::uintptr_t kRva_EIMGHNKOOKC = 0xC581570u;
    static constexpr ::std::uintptr_t kRva_HCGPKOHODNP_2 = 0xC5815E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPILKHOIGKH_TypeDefinitionIndex = 84942u;
#pragma pack(push, 1)
class KPILKHOIGKH : public ::Il2CppObject {
public:
    ::Il2CppObject* GDHIBCFIAHF; // 0x10
    ::Il2CppObject* POAOHGHIHBL; // 0x18
    ::Il2CppObject* BIICKOAFFPJ; // 0x20
    ::Il2CppObject* KOIMPMDAGBO; // 0x28
    ::Il2CppObject* MGLMHNHKMMK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5812F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPILKHOIGKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPILKHOIGKH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ENINMFDCANG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ENINMFDCANG { static constexpr ::std::uintptr_t rva = 0xC581430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENINMFDCANG"; using Fn = Fn_ENINMFDCANG; };
    ::System::String* ENINMFDCANG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPILKHOIGKH_ENINMFDCANG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPILKHOIGKH_ENINMFDCANG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LBBLIMMEMCO = ::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_LBBLIMMEMCO { static constexpr ::std::uintptr_t rva = 0xC581490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LBBLIMMEMCO"; using Fn = Fn_LBBLIMMEMCO; };
    ::System::Boolean LBBLIMMEMCO(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPILKHOIGKH_LBBLIMMEMCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPILKHOIGKH_LBBLIMMEMCO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LBBLIMMEMCO(::RPG::Client::ChatMessageData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HCGPKOHODNP = ::System::Void (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_HCGPKOHODNP { static constexpr ::std::uintptr_t rva = 0xC581500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HCGPKOHODNP"; using Fn = Fn_HCGPKOHODNP; };
    ::System::Void HCGPKOHODNP(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPILKHOIGKH_HCGPKOHODNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPILKHOIGKH_HCGPKOHODNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HCGPKOHODNP(::RPG::Client::ChatMessageData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_EIMGHNKOOKC = ::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_EIMGHNKOOKC { static constexpr ::std::uintptr_t rva = 0xC581570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMGHNKOOKC"; using Fn = Fn_EIMGHNKOOKC; };
    ::System::Boolean EIMGHNKOOKC(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPILKHOIGKH_EIMGHNKOOKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPILKHOIGKH_EIMGHNKOOKC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCGPKOHODNP_2 = ::Il2CppObject* (*)(void*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*);
    struct Hook_HCGPKOHODNP_2 { static constexpr ::std::uintptr_t rva = 0xC5815E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCGPKOHODNP"; using Fn = Fn_HCGPKOHODNP_2; };
    ::Il2CppObject* HCGPKOHODNP_2(::RPG::Client::ChatMessageInviteData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPILKHOIGKH_HCGPKOHODNP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPILKHOIGKH_HCGPKOHODNP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPILKHOIGKH) == 0x38, "KPILKHOIGKH size mismatch");
static_assert(offsetof(KPILKHOIGKH, GDHIBCFIAHF) == 0x10, "KPILKHOIGKH.GDHIBCFIAHF offset mismatch");
static_assert(offsetof(KPILKHOIGKH, POAOHGHIHBL) == 0x18, "KPILKHOIGKH.POAOHGHIHBL offset mismatch");
static_assert(offsetof(KPILKHOIGKH, BIICKOAFFPJ) == 0x20, "KPILKHOIGKH.BIICKOAFFPJ offset mismatch");
static_assert(offsetof(KPILKHOIGKH, KOIMPMDAGBO) == 0x28, "KPILKHOIGKH.KOIMPMDAGBO offset mismatch");
static_assert(offsetof(KPILKHOIGKH, MGLMHNHKMMK) == 0x30, "KPILKHOIGKH.MGLMHNHKMMK offset mismatch");
UNITYSDK_DIAG_POP
