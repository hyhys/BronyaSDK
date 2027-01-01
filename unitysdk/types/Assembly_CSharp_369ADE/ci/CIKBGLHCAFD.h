#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CIKBGLHCAFD_CTOR_OFFSET UNITYSDK_OFFSET(0xE55E3A0)
#define CIKBGLHCAFD_EHCNDNLACKA_OFFSET UNITYSDK_OFFSET(0xE55E3B0)
#define CIKBGLHCAFD_LLMHKCANOAI_OFFSET UNITYSDK_OFFSET(0xE55E400)
#define CIKBGLHCAFD_HLNJKINHNBN_OFFSET UNITYSDK_OFFSET(0xE55E720)
#define CIKBGLHCAFD_ANLNLDMEFOM_OFFSET UNITYSDK_OFFSET(0xE55E8D0)
#define CIKBGLHCAFD_HIEIGBIMEMN_OFFSET UNITYSDK_OFFSET(0xE55E930)
#define CIKBGLHCAFD_PLNCKLJOJME_OFFSET UNITYSDK_OFFSET(0xE55E980)
#define CIKBGLHCAFD_KAEIEFJBHMO_OFFSET UNITYSDK_OFFSET(0xE55E9D0)

namespace offsets {
struct CIKBGLHCAFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67005u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOPAMNLEDHK = 0x10u;
    static constexpr ::std::size_t kField_ADDKLGPANMD = 0x18u;
    static constexpr ::std::size_t kField_CDIBGJLEABI = 0x1Cu;
    static constexpr ::std::size_t kField_GDPKHJOEIJI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE55E3A0u;
    static constexpr ::std::uintptr_t kRva_EHCNDNLACKA = 0xE55E3B0u;
    static constexpr int kSlot_EHCNDNLACKA = 4;
    static constexpr ::std::uintptr_t kRva_LLMHKCANOAI = 0xE55E400u;
    static constexpr int kSlot_LLMHKCANOAI = 5;
    static constexpr ::std::uintptr_t kRva_HLNJKINHNBN = 0xE55E720u;
    static constexpr int kSlot_HLNJKINHNBN = 6;
    static constexpr ::std::uintptr_t kRva_ANLNLDMEFOM = 0xE55E8D0u;
    static constexpr int kSlot_ANLNLDMEFOM = 7;
    static constexpr ::std::uintptr_t kRva_HIEIGBIMEMN = 0xE55E930u;
    static constexpr int kSlot_HIEIGBIMEMN = 8;
    static constexpr ::std::uintptr_t kRva_PLNCKLJOJME = 0xE55E980u;
    static constexpr int kSlot_PLNCKLJOJME = 9;
    static constexpr ::std::uintptr_t kRva_KAEIEFJBHMO = 0xE55E9D0u;
    static constexpr int kSlot_KAEIEFJBHMO = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIKBGLHCAFD_TypeDefinitionIndex = 67005u;
#pragma pack(push, 1)
class CIKBGLHCAFD : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightAssistantMessageConfigRow* NOPAMNLEDHK; // 0x10
    ::System::Boolean ADDKLGPANMD; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 CDIBGJLEABI; // 0x1C
    ::System::Int32 GDPKHJOEIJI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightAssistantMessageConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE55E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightAssistantMessageConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKBGLHCAFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightAssistantMessageConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKBGLHCAFD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHCNDNLACKA = ::System::Void (*)(void*, ::RPG::Client::GridFightPlayerOp, const ::MethodInfo*);
    struct Hook_EHCNDNLACKA { static constexpr ::std::uintptr_t rva = 0xE55E3B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EHCNDNLACKA"; using Fn = Fn_EHCNDNLACKA; };
    ::System::Void EHCNDNLACKA(::RPG::Client::GridFightPlayerOp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKBGLHCAFD_EHCNDNLACKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPlayerOp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKBGLHCAFD_EHCNDNLACKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EHCNDNLACKA(::RPG::Client::GridFightPlayerOp a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LLMHKCANOAI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LLMHKCANOAI { static constexpr ::std::uintptr_t rva = 0xE55E400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LLMHKCANOAI"; using Fn = Fn_LLMHKCANOAI; };
    ::System::Boolean LLMHKCANOAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKBGLHCAFD_LLMHKCANOAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKBGLHCAFD_LLMHKCANOAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LLMHKCANOAI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HLNJKINHNBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLNJKINHNBN { static constexpr ::std::uintptr_t rva = 0xE55E720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HLNJKINHNBN"; using Fn = Fn_HLNJKINHNBN; };
    ::System::Void HLNJKINHNBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKBGLHCAFD_HLNJKINHNBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKBGLHCAFD_HLNJKINHNBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HLNJKINHNBN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ANLNLDMEFOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANLNLDMEFOM { static constexpr ::std::uintptr_t rva = 0xE55E8D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ANLNLDMEFOM"; using Fn = Fn_ANLNLDMEFOM; };
    ::System::Void ANLNLDMEFOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKBGLHCAFD_ANLNLDMEFOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKBGLHCAFD_ANLNLDMEFOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ANLNLDMEFOM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HIEIGBIMEMN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIEIGBIMEMN { static constexpr ::std::uintptr_t rva = 0xE55E930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HIEIGBIMEMN"; using Fn = Fn_HIEIGBIMEMN; };
    ::System::Int32 HIEIGBIMEMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKBGLHCAFD_HIEIGBIMEMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKBGLHCAFD_HIEIGBIMEMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_HIEIGBIMEMN() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PLNCKLJOJME = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKLJOJME { static constexpr ::std::uintptr_t rva = 0xE55E980u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PLNCKLJOJME"; using Fn = Fn_PLNCKLJOJME; };
    ::System::Int32 PLNCKLJOJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKBGLHCAFD_PLNCKLJOJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKBGLHCAFD_PLNCKLJOJME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_PLNCKLJOJME() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KAEIEFJBHMO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KAEIEFJBHMO { static constexpr ::std::uintptr_t rva = 0xE55E9D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KAEIEFJBHMO"; using Fn = Fn_KAEIEFJBHMO; };
    ::System::String* KAEIEFJBHMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKBGLHCAFD_KAEIEFJBHMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKBGLHCAFD_KAEIEFJBHMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KAEIEFJBHMO() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIKBGLHCAFD) == 0x28, "CIKBGLHCAFD size mismatch");
static_assert(offsetof(CIKBGLHCAFD, NOPAMNLEDHK) == 0x10, "CIKBGLHCAFD.NOPAMNLEDHK offset mismatch");
static_assert(offsetof(CIKBGLHCAFD, ADDKLGPANMD) == 0x18, "CIKBGLHCAFD.ADDKLGPANMD offset mismatch");
static_assert(offsetof(CIKBGLHCAFD, CDIBGJLEABI) == 0x1C, "CIKBGLHCAFD.CDIBGJLEABI offset mismatch");
static_assert(offsetof(CIKBGLHCAFD, GDPKHJOEIJI) == 0x20, "CIKBGLHCAFD.GDPKHJOEIJI offset mismatch");
UNITYSDK_DIAG_POP
