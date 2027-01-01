#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"

#define BKKBKPHMMGA_CTOR_OFFSET UNITYSDK_OFFSET(0xC833F80)
#define BKKBKPHMMGA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC833EF0)
#define BKKBKPHMMGA_OKPLPEELPBC_OFFSET UNITYSDK_OFFSET(0xC834080)
#define BKKBKPHMMGA_GBIJDFPIDDK_OFFSET UNITYSDK_OFFSET(0xC833F90)
#define BKKBKPHMMGA_DIAECFNOPBK_OFFSET UNITYSDK_OFFSET(0xC834210)
#define BKKBKPHMMGA_DGCFBHPFCHE_OFFSET UNITYSDK_OFFSET(0xC8342D0)
#define BKKBKPHMMGA_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xC8343C0)

namespace offsets {
struct BKKBKPHMMGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69496u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIDAEFPOGHI = 0x10u;
    static constexpr ::std::size_t kField_MAGMHDLKPDB = 0x18u;
    static constexpr ::std::size_t kField_PBDGDLLLHMA = 0x20u;
    static constexpr ::std::size_t kField_HALJJEPLFAE = 0x28u;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x2Cu;
    static constexpr ::std::size_t kField_JLJGEJHCLMP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC833F80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC833EF0u;
    static constexpr ::std::uintptr_t kRva_OKPLPEELPBC = 0xC834080u;
    static constexpr int kSlot_OKPLPEELPBC = 4;
    static constexpr ::std::uintptr_t kRva_GBIJDFPIDDK = 0xC833F90u;
    static constexpr ::std::uintptr_t kRva_DIAECFNOPBK = 0xC834210u;
    static constexpr ::std::uintptr_t kRva_DGCFBHPFCHE = 0xC8342D0u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xC8343C0u;
    static constexpr int kSlot_BJMNKLGEMPM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKKBKPHMMGA_TypeDefinitionIndex = 69496u;
#pragma pack(push, 1)
class BKKBKPHMMGA : public ::Il2CppObject {
public:
    ::System::String* GIDAEFPOGHI; // 0x10
    ::RPG::Client::FloorSavedData* MAGMHDLKPDB; // 0x18
    ::RPG::Client::NavMap::IMapDataSource* PBDGDLLLHMA; // 0x20
    ::RPG::GameCore::CompareType HALJJEPLFAE; // 0x28
    ::System::Int32 AIKAPJELHNK; // 0x2C
    ::System::Boolean JLJGEJHCLMP; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC833F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKKBKPHMMGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKKBKPHMMGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BKKBKPHMMGA* (*)(::RPG::Client::NavMap::IMapDataSource*, ::RPG::GameCore::LevelNavNodeConditionInfo*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC833EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BKKBKPHMMGA* BPLPBPMEODA(::RPG::Client::NavMap::IMapDataSource* a1, ::RPG::GameCore::LevelNavNodeConditionInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKKBKPHMMGA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKKBKPHMMGA* (*)(::RPG::Client::NavMap::IMapDataSource*, ::RPG::GameCore::LevelNavNodeConditionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKKBKPHMMGA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OKPLPEELPBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKPLPEELPBC { static constexpr ::std::uintptr_t rva = 0xC834080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OKPLPEELPBC"; using Fn = Fn_OKPLPEELPBC; };
    ::System::Boolean OKPLPEELPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKKBKPHMMGA_OKPLPEELPBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKKBKPHMMGA_OKPLPEELPBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OKPLPEELPBC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GBIJDFPIDDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBIJDFPIDDK { static constexpr ::std::uintptr_t rva = 0xC833F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBIJDFPIDDK"; using Fn = Fn_GBIJDFPIDDK; };
    ::System::Void GBIJDFPIDDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKKBKPHMMGA_GBIJDFPIDDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKKBKPHMMGA_GBIJDFPIDDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIAECFNOPBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIAECFNOPBK { static constexpr ::std::uintptr_t rva = 0xC834210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIAECFNOPBK"; using Fn = Fn_DIAECFNOPBK; };
    ::System::Void DIAECFNOPBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKKBKPHMMGA_DIAECFNOPBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKKBKPHMMGA_DIAECFNOPBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGCFBHPFCHE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DGCFBHPFCHE { static constexpr ::std::uintptr_t rva = 0xC8342D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCFBHPFCHE"; using Fn = Fn_DGCFBHPFCHE; };
    ::System::Void DGCFBHPFCHE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKKBKPHMMGA_DGCFBHPFCHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKKBKPHMMGA_DGCFBHPFCHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xC8343C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKKBKPHMMGA_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKKBKPHMMGA_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BJMNKLGEMPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKKBKPHMMGA) == 0x38, "BKKBKPHMMGA size mismatch");
static_assert(offsetof(BKKBKPHMMGA, GIDAEFPOGHI) == 0x10, "BKKBKPHMMGA.GIDAEFPOGHI offset mismatch");
static_assert(offsetof(BKKBKPHMMGA, MAGMHDLKPDB) == 0x18, "BKKBKPHMMGA.MAGMHDLKPDB offset mismatch");
static_assert(offsetof(BKKBKPHMMGA, PBDGDLLLHMA) == 0x20, "BKKBKPHMMGA.PBDGDLLLHMA offset mismatch");
static_assert(offsetof(BKKBKPHMMGA, HALJJEPLFAE) == 0x28, "BKKBKPHMMGA.HALJJEPLFAE offset mismatch");
static_assert(offsetof(BKKBKPHMMGA, AIKAPJELHNK) == 0x2C, "BKKBKPHMMGA.AIKAPJELHNK offset mismatch");
static_assert(offsetof(BKKBKPHMMGA, JLJGEJHCLMP) == 0x30, "BKKBKPHMMGA.JLJGEJHCLMP offset mismatch");
UNITYSDK_DIAG_POP
