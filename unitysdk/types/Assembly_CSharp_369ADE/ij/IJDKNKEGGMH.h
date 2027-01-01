#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJDKNKEGGMH_CTOR_OFFSET UNITYSDK_OFFSET(0xBDEB0F0)
#define IJDKNKEGGMH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBDEB070)
#define IJDKNKEGGMH_JJIPEOOFHDN_OFFSET UNITYSDK_OFFSET(0xBDEB100)
#define IJDKNKEGGMH_MNLPJLBAJKJ_OFFSET UNITYSDK_OFFSET(0xBDEB150)
#define IJDKNKEGGMH_JIKFIOELFMK_OFFSET UNITYSDK_OFFSET(0xBDEB280)
#define IJDKNKEGGMH_EBIIGIGDLNI_OFFSET UNITYSDK_OFFSET(0xBDEB3B0)
#define IJDKNKEGGMH_ACPOCMMNBNM_OFFSET UNITYSDK_OFFSET(0xBDEB4E0)
#define IJDKNKEGGMH_JEDCCPMOJOL_OFFSET UNITYSDK_OFFSET(0xBDEB610)
#define IJDKNKEGGMH_HNDCGHCMIGL_OFFSET UNITYSDK_OFFSET(0xBDEB740)
#define IJDKNKEGGMH_HOLNBBBMLBB_OFFSET UNITYSDK_OFFSET(0xBDEB870)
#define IJDKNKEGGMH_IAJLGMGEOHC_OFFSET UNITYSDK_OFFSET(0xBDEB930)

namespace offsets {
struct IJDKNKEGGMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74781u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPADDGEMKNB = 0x10u;
    static constexpr ::std::size_t kField_HMPDKCFLOFJ = 0x18u;
    static constexpr ::std::size_t kField_DPGOHINLLGB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDEB0F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBDEB070u;
    static constexpr ::std::uintptr_t kRva_JJIPEOOFHDN = 0xBDEB100u;
    static constexpr int kSlot_JJIPEOOFHDN = 4;
    static constexpr ::std::uintptr_t kRva_MNLPJLBAJKJ = 0xBDEB150u;
    static constexpr int kSlot_MNLPJLBAJKJ = 5;
    static constexpr ::std::uintptr_t kRva_JIKFIOELFMK = 0xBDEB280u;
    static constexpr int kSlot_JIKFIOELFMK = 6;
    static constexpr ::std::uintptr_t kRva_EBIIGIGDLNI = 0xBDEB3B0u;
    static constexpr int kSlot_EBIIGIGDLNI = 7;
    static constexpr ::std::uintptr_t kRva_ACPOCMMNBNM = 0xBDEB4E0u;
    static constexpr int kSlot_ACPOCMMNBNM = 8;
    static constexpr ::std::uintptr_t kRva_JEDCCPMOJOL = 0xBDEB610u;
    static constexpr int kSlot_JEDCCPMOJOL = 9;
    static constexpr ::std::uintptr_t kRva_HNDCGHCMIGL = 0xBDEB740u;
    static constexpr int kSlot_HNDCGHCMIGL = 10;
    static constexpr ::std::uintptr_t kRva_HOLNBBBMLBB = 0xBDEB870u;
    static constexpr ::std::uintptr_t kRva_IAJLGMGEOHC = 0xBDEB930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJDKNKEGGMH_TypeDefinitionIndex = 74781u;
#pragma pack(push, 1)
class IJDKNKEGGMH : public ::Il2CppObject {
public:
    ::KLCNPNHFKDI* DPADDGEMKNB; // 0x10
    ::KAPEMBCNNIG* HMPDKCFLOFJ; // 0x18
    ::INLHDGHHHEM* DPGOHINLLGB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDEB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDKNKEGGMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDKNKEGGMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IJDKNKEGGMH* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBDEB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IJDKNKEGGMH* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDKNKEGGMH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJDKNKEGGMH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDKNKEGGMH_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JJIPEOOFHDN = ::RPG::GameCore::CrosshairType (*)(void*, const ::MethodInfo*);
    struct Hook_JJIPEOOFHDN { static constexpr ::std::uintptr_t rva = 0xBDEB100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJIPEOOFHDN"; using Fn = Fn_JJIPEOOFHDN; };
    ::RPG::GameCore::CrosshairType JJIPEOOFHDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDKNKEGGMH_JJIPEOOFHDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CrosshairType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDKNKEGGMH_JJIPEOOFHDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CrosshairType CallVirtual_JJIPEOOFHDN() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CrosshairType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MNLPJLBAJKJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MNLPJLBAJKJ { static constexpr ::std::uintptr_t rva = 0xBDEB150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MNLPJLBAJKJ"; using Fn = Fn_MNLPJLBAJKJ; };
    ::System::String* MNLPJLBAJKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDKNKEGGMH_MNLPJLBAJKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDKNKEGGMH_MNLPJLBAJKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MNLPJLBAJKJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JIKFIOELFMK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JIKFIOELFMK { static constexpr ::std::uintptr_t rva = 0xBDEB280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JIKFIOELFMK"; using Fn = Fn_JIKFIOELFMK; };
    ::System::String* JIKFIOELFMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDKNKEGGMH_JIKFIOELFMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDKNKEGGMH_JIKFIOELFMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JIKFIOELFMK() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EBIIGIGDLNI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EBIIGIGDLNI { static constexpr ::std::uintptr_t rva = 0xBDEB3B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EBIIGIGDLNI"; using Fn = Fn_EBIIGIGDLNI; };
    ::System::String* EBIIGIGDLNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDKNKEGGMH_EBIIGIGDLNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDKNKEGGMH_EBIIGIGDLNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_EBIIGIGDLNI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ACPOCMMNBNM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ACPOCMMNBNM { static constexpr ::std::uintptr_t rva = 0xBDEB4E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ACPOCMMNBNM"; using Fn = Fn_ACPOCMMNBNM; };
    ::System::String* ACPOCMMNBNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDKNKEGGMH_ACPOCMMNBNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDKNKEGGMH_ACPOCMMNBNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ACPOCMMNBNM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JEDCCPMOJOL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JEDCCPMOJOL { static constexpr ::std::uintptr_t rva = 0xBDEB610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JEDCCPMOJOL"; using Fn = Fn_JEDCCPMOJOL; };
    ::System::String* JEDCCPMOJOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDKNKEGGMH_JEDCCPMOJOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDKNKEGGMH_JEDCCPMOJOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JEDCCPMOJOL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HNDCGHCMIGL = ::System::Void (*)(void*, ::BILNKKBKIAN*, const ::MethodInfo*);
    struct Hook_HNDCGHCMIGL { static constexpr ::std::uintptr_t rva = 0xBDEB740u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HNDCGHCMIGL"; using Fn = Fn_HNDCGHCMIGL; };
    ::System::Void HNDCGHCMIGL(::BILNKKBKIAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDKNKEGGMH_HNDCGHCMIGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BILNKKBKIAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDKNKEGGMH_HNDCGHCMIGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HNDCGHCMIGL(::BILNKKBKIAN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_HOLNBBBMLBB = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HOLNBBBMLBB { static constexpr ::std::uintptr_t rva = 0xBDEB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOLNBBBMLBB"; using Fn = Fn_HOLNBBBMLBB; };
    ::System::Boolean HOLNBBBMLBB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDKNKEGGMH_HOLNBBBMLBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDKNKEGGMH_HOLNBBBMLBB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAJLGMGEOHC = ::RPG::GameCore::MonsterRank (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IAJLGMGEOHC { static constexpr ::std::uintptr_t rva = 0xBDEB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAJLGMGEOHC"; using Fn = Fn_IAJLGMGEOHC; };
    ::RPG::GameCore::MonsterRank IAJLGMGEOHC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDKNKEGGMH_IAJLGMGEOHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterRank (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDKNKEGGMH_IAJLGMGEOHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJDKNKEGGMH) == 0x28, "IJDKNKEGGMH size mismatch");
static_assert(offsetof(IJDKNKEGGMH, DPADDGEMKNB) == 0x10, "IJDKNKEGGMH.DPADDGEMKNB offset mismatch");
static_assert(offsetof(IJDKNKEGGMH, HMPDKCFLOFJ) == 0x18, "IJDKNKEGGMH.HMPDKCFLOFJ offset mismatch");
static_assert(offsetof(IJDKNKEGGMH, DPGOHINLLGB) == 0x20, "IJDKNKEGGMH.DPGOHINLLGB offset mismatch");
UNITYSDK_DIAG_POP
