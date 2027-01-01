#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDMNPIBNFAN_CTOR_OFFSET UNITYSDK_OFFSET(0xBB3D040)
#define BDMNPIBNFAN_EHCNDNLACKA_OFFSET UNITYSDK_OFFSET(0xBB3D050)
#define BDMNPIBNFAN_LLMHKCANOAI_OFFSET UNITYSDK_OFFSET(0xBB3D0A0)
#define BDMNPIBNFAN_HLNJKINHNBN_OFFSET UNITYSDK_OFFSET(0xBB3D260)
#define BDMNPIBNFAN_ANLNLDMEFOM_OFFSET UNITYSDK_OFFSET(0xBB3D510)
#define BDMNPIBNFAN_HIEIGBIMEMN_OFFSET UNITYSDK_OFFSET(0xBB3D570)
#define BDMNPIBNFAN_PLNCKLJOJME_OFFSET UNITYSDK_OFFSET(0xBB3D5C0)
#define BDMNPIBNFAN_KAEIEFJBHMO_OFFSET UNITYSDK_OFFSET(0xBB3D610)

namespace offsets {
struct BDMNPIBNFAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67007u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOPAMNLEDHK = 0x10u;
    static constexpr ::std::size_t kField_CDIBGJLEABI = 0x18u;
    static constexpr ::std::size_t kField_GDPKHJOEIJI = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB3D040u;
    static constexpr ::std::uintptr_t kRva_EHCNDNLACKA = 0xBB3D050u;
    static constexpr int kSlot_EHCNDNLACKA = 4;
    static constexpr ::std::uintptr_t kRva_LLMHKCANOAI = 0xBB3D0A0u;
    static constexpr int kSlot_LLMHKCANOAI = 5;
    static constexpr ::std::uintptr_t kRva_HLNJKINHNBN = 0xBB3D260u;
    static constexpr int kSlot_HLNJKINHNBN = 6;
    static constexpr ::std::uintptr_t kRva_ANLNLDMEFOM = 0xBB3D510u;
    static constexpr int kSlot_ANLNLDMEFOM = 7;
    static constexpr ::std::uintptr_t kRva_HIEIGBIMEMN = 0xBB3D570u;
    static constexpr int kSlot_HIEIGBIMEMN = 8;
    static constexpr ::std::uintptr_t kRva_PLNCKLJOJME = 0xBB3D5C0u;
    static constexpr int kSlot_PLNCKLJOJME = 9;
    static constexpr ::std::uintptr_t kRva_KAEIEFJBHMO = 0xBB3D610u;
    static constexpr int kSlot_KAEIEFJBHMO = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDMNPIBNFAN_TypeDefinitionIndex = 67007u;
#pragma pack(push, 1)
class BDMNPIBNFAN : public ::Il2CppObject {
public:
    using u_u_c = ::BDMNPIBNFAN__u_u_c;
    ::RPG::GameCore::GridFightAssistantMessageConfigRow* NOPAMNLEDHK; // 0x10
    ::System::Int32 CDIBGJLEABI; // 0x18
    ::System::Int32 GDPKHJOEIJI; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightAssistantMessageConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB3D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightAssistantMessageConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMNPIBNFAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightAssistantMessageConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMNPIBNFAN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHCNDNLACKA = ::System::Void (*)(void*, ::RPG::Client::GridFightPlayerOp, const ::MethodInfo*);
    struct Hook_EHCNDNLACKA { static constexpr ::std::uintptr_t rva = 0xBB3D050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EHCNDNLACKA"; using Fn = Fn_EHCNDNLACKA; };
    ::System::Void EHCNDNLACKA(::RPG::Client::GridFightPlayerOp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMNPIBNFAN_EHCNDNLACKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPlayerOp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMNPIBNFAN_EHCNDNLACKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EHCNDNLACKA(::RPG::Client::GridFightPlayerOp a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LLMHKCANOAI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LLMHKCANOAI { static constexpr ::std::uintptr_t rva = 0xBB3D0A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LLMHKCANOAI"; using Fn = Fn_LLMHKCANOAI; };
    ::System::Boolean LLMHKCANOAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMNPIBNFAN_LLMHKCANOAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMNPIBNFAN_LLMHKCANOAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LLMHKCANOAI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HLNJKINHNBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLNJKINHNBN { static constexpr ::std::uintptr_t rva = 0xBB3D260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HLNJKINHNBN"; using Fn = Fn_HLNJKINHNBN; };
    ::System::Void HLNJKINHNBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMNPIBNFAN_HLNJKINHNBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMNPIBNFAN_HLNJKINHNBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HLNJKINHNBN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ANLNLDMEFOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANLNLDMEFOM { static constexpr ::std::uintptr_t rva = 0xBB3D510u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ANLNLDMEFOM"; using Fn = Fn_ANLNLDMEFOM; };
    ::System::Void ANLNLDMEFOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMNPIBNFAN_ANLNLDMEFOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMNPIBNFAN_ANLNLDMEFOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ANLNLDMEFOM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HIEIGBIMEMN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIEIGBIMEMN { static constexpr ::std::uintptr_t rva = 0xBB3D570u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HIEIGBIMEMN"; using Fn = Fn_HIEIGBIMEMN; };
    ::System::Int32 HIEIGBIMEMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMNPIBNFAN_HIEIGBIMEMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMNPIBNFAN_HIEIGBIMEMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_HIEIGBIMEMN() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PLNCKLJOJME = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKLJOJME { static constexpr ::std::uintptr_t rva = 0xBB3D5C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PLNCKLJOJME"; using Fn = Fn_PLNCKLJOJME; };
    ::System::Int32 PLNCKLJOJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMNPIBNFAN_PLNCKLJOJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMNPIBNFAN_PLNCKLJOJME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_PLNCKLJOJME() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KAEIEFJBHMO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KAEIEFJBHMO { static constexpr ::std::uintptr_t rva = 0xBB3D610u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KAEIEFJBHMO"; using Fn = Fn_KAEIEFJBHMO; };
    ::System::String* KAEIEFJBHMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMNPIBNFAN_KAEIEFJBHMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMNPIBNFAN_KAEIEFJBHMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KAEIEFJBHMO() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDMNPIBNFAN) == 0x20, "BDMNPIBNFAN size mismatch");
static_assert(offsetof(BDMNPIBNFAN, NOPAMNLEDHK) == 0x10, "BDMNPIBNFAN.NOPAMNLEDHK offset mismatch");
static_assert(offsetof(BDMNPIBNFAN, CDIBGJLEABI) == 0x18, "BDMNPIBNFAN.CDIBGJLEABI offset mismatch");
static_assert(offsetof(BDMNPIBNFAN, GDPKHJOEIJI) == 0x1C, "BDMNPIBNFAN.GDPKHJOEIJI offset mismatch");
UNITYSDK_DIAG_POP
