#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCELIFIMDFH_CTOR_OFFSET UNITYSDK_OFFSET(0xCE7C290)
#define OCELIFIMDFH_BJLGBAHGABM_OFFSET UNITYSDK_OFFSET(0xCE7C2A0)
#define OCELIFIMDFH_HIFFBEILDNC_OFFSET UNITYSDK_OFFSET(0xCE7C450)
#define OCELIFIMDFH_FDBHBACMFAK_OFFSET UNITYSDK_OFFSET(0xCE7C5B0)
#define OCELIFIMDFH_HCFIONJCFNI_OFFSET UNITYSDK_OFFSET(0xCE7C8B0)
#define OCELIFIMDFH_GGKOBOPLCJJ_OFFSET UNITYSDK_OFFSET(0xCE7C640)
#define OCELIFIMDFH_EOJEEJLPOIO_OFFSET UNITYSDK_OFFSET(0xCE7C2F0)
#define OCELIFIMDFH_PANFNDDCBDN_OFFSET UNITYSDK_OFFSET(0xCE7D300)
#define OCELIFIMDFH_PPNKPEPHKHI_OFFSET UNITYSDK_OFFSET(0xCE7D3F0)
#define OCELIFIMDFH_CLAGPGJBDBD_OFFSET UNITYSDK_OFFSET(0xCE7D240)
#define OCELIFIMDFH_EGDBHOMAFOF_OFFSET UNITYSDK_OFFSET(0xCE7CA00)
#define OCELIFIMDFH_HPAKMFGOHCC_OFFSET UNITYSDK_OFFSET(0xCE7CB10)
#define OCELIFIMDFH_JLOGAEFKIPM_OFFSET UNITYSDK_OFFSET(0xCE7CE50)
#define OCELIFIMDFH_ELEICCEHHCC_OFFSET UNITYSDK_OFFSET(0xCE7CA60)

namespace offsets {
struct OCELIFIMDFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58377u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBKLPOKMIEA = 0x10u;
    static constexpr ::std::size_t kField_LCFLKHFNCAL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE7C290u;
    static constexpr ::std::uintptr_t kRva_BJLGBAHGABM = 0xCE7C2A0u;
    static constexpr ::std::uintptr_t kRva_HIFFBEILDNC = 0xCE7C450u;
    static constexpr ::std::uintptr_t kRva_FDBHBACMFAK = 0xCE7C5B0u;
    static constexpr ::std::uintptr_t kRva_HCFIONJCFNI = 0xCE7C8B0u;
    static constexpr ::std::uintptr_t kRva_GGKOBOPLCJJ = 0xCE7C640u;
    static constexpr ::std::uintptr_t kRva_EOJEEJLPOIO = 0xCE7C2F0u;
    static constexpr ::std::uintptr_t kRva_PANFNDDCBDN = 0xCE7D300u;
    static constexpr ::std::uintptr_t kRva_PPNKPEPHKHI = 0xCE7D3F0u;
    static constexpr ::std::uintptr_t kRva_CLAGPGJBDBD = 0xCE7D240u;
    static constexpr ::std::uintptr_t kRva_EGDBHOMAFOF = 0xCE7CA00u;
    static constexpr ::std::uintptr_t kRva_HPAKMFGOHCC = 0xCE7CB10u;
    static constexpr ::std::uintptr_t kRva_JLOGAEFKIPM = 0xCE7CE50u;
    static constexpr ::std::uintptr_t kRva_ELEICCEHHCC = 0xCE7CA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCELIFIMDFH_TypeDefinitionIndex = 58377u;
#pragma pack(push, 1)
class OCELIFIMDFH : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* OBKLPOKMIEA; // 0x10
    ::Il2CppArray<::RPG::GameCore::BattleCardSelectItemGroup*>* LCFLKHFNCAL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE7C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCELIFIMDFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCELIFIMDFH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJLGBAHGABM = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::BattleCardSelectItemGroup*>*, const ::MethodInfo*);
    struct Hook_BJLGBAHGABM { static constexpr ::std::uintptr_t rva = 0xCE7C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLGBAHGABM"; using Fn = Fn_BJLGBAHGABM; };
    ::System::Void BJLGBAHGABM(::Il2CppArray<::RPG::GameCore::BattleCardSelectItemGroup*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCELIFIMDFH_BJLGBAHGABM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::BattleCardSelectItemGroup*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCELIFIMDFH_BJLGBAHGABM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIFFBEILDNC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HIFFBEILDNC { static constexpr ::std::uintptr_t rva = 0xCE7C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIFFBEILDNC"; using Fn = Fn_HIFFBEILDNC; };
    ::System::Void HIFFBEILDNC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCELIFIMDFH_HIFFBEILDNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCELIFIMDFH_HIFFBEILDNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDBHBACMFAK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FDBHBACMFAK { static constexpr ::std::uintptr_t rva = 0xCE7C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDBHBACMFAK"; using Fn = Fn_FDBHBACMFAK; };
    ::System::Void FDBHBACMFAK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCELIFIMDFH_FDBHBACMFAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCELIFIMDFH_FDBHBACMFAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCFIONJCFNI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCFIONJCFNI { static constexpr ::std::uintptr_t rva = 0xCE7C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFIONJCFNI"; using Fn = Fn_HCFIONJCFNI; };
    ::System::Void HCFIONJCFNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCELIFIMDFH_HCFIONJCFNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCELIFIMDFH_HCFIONJCFNI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGKOBOPLCJJ = ::System::Void (*)(void*, ::RPG::GameCore::BattleCardSelectItem*, const ::MethodInfo*);
    struct Hook_GGKOBOPLCJJ { static constexpr ::std::uintptr_t rva = 0xCE7C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGKOBOPLCJJ"; using Fn = Fn_GGKOBOPLCJJ; };
    ::System::Void GGKOBOPLCJJ(::RPG::GameCore::BattleCardSelectItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCELIFIMDFH_GGKOBOPLCJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleCardSelectItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCELIFIMDFH_GGKOBOPLCJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOJEEJLPOIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOJEEJLPOIO { static constexpr ::std::uintptr_t rva = 0xCE7C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJEEJLPOIO"; using Fn = Fn_EOJEEJLPOIO; };
    ::System::Void EOJEEJLPOIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCELIFIMDFH_EOJEEJLPOIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCELIFIMDFH_EOJEEJLPOIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PANFNDDCBDN = ::RPG::GameCore::BattleCardSelectItemGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_PANFNDDCBDN { static constexpr ::std::uintptr_t rva = 0xCE7D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PANFNDDCBDN"; using Fn = Fn_PANFNDDCBDN; };
    ::RPG::GameCore::BattleCardSelectItemGroup* PANFNDDCBDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCELIFIMDFH_PANFNDDCBDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleCardSelectItemGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCELIFIMDFH_PANFNDDCBDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPNKPEPHKHI = ::System::Void (*)(void*, ::RPG::GameCore::BattleCardSelectItemGroup*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::BattleCardSelectItemGroup**, const ::MethodInfo*);
    struct Hook_PPNKPEPHKHI { static constexpr ::std::uintptr_t rva = 0xCE7D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPNKPEPHKHI"; using Fn = Fn_PPNKPEPHKHI; };
    ::System::Void PPNKPEPHKHI(::RPG::GameCore::BattleCardSelectItemGroup* a1, ::RPG::GameCore::FixPoint* a2, ::RPG::GameCore::BattleCardSelectItemGroup** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCELIFIMDFH_PPNKPEPHKHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleCardSelectItemGroup*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::BattleCardSelectItemGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCELIFIMDFH_PPNKPEPHKHI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CLAGPGJBDBD = ::System::Void (*)(void*, ::RPG::GameCore::BattleCardSelectItem*, const ::MethodInfo*);
    struct Hook_CLAGPGJBDBD { static constexpr ::std::uintptr_t rva = 0xCE7D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLAGPGJBDBD"; using Fn = Fn_CLAGPGJBDBD; };
    ::System::Void CLAGPGJBDBD(::RPG::GameCore::BattleCardSelectItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCELIFIMDFH_CLAGPGJBDBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleCardSelectItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCELIFIMDFH_CLAGPGJBDBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGDBHOMAFOF = ::System::Void (*)(void*, ::RPG::GameCore::BattleCardSelectItem*, const ::MethodInfo*);
    struct Hook_EGDBHOMAFOF { static constexpr ::std::uintptr_t rva = 0xCE7CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGDBHOMAFOF"; using Fn = Fn_EGDBHOMAFOF; };
    ::System::Void EGDBHOMAFOF(::RPG::GameCore::BattleCardSelectItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCELIFIMDFH_EGDBHOMAFOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleCardSelectItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCELIFIMDFH_EGDBHOMAFOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPAKMFGOHCC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::MazeBuffRow*, ::RPG::GameCore::BattleCardSelectItem*, ::System::String*, const ::MethodInfo*);
    struct Hook_HPAKMFGOHCC { static constexpr ::std::uintptr_t rva = 0xCE7CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPAKMFGOHCC"; using Fn = Fn_HPAKMFGOHCC; };
    ::System::Void HPAKMFGOHCC(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::MazeBuffRow* a2, ::RPG::GameCore::BattleCardSelectItem* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCELIFIMDFH_HPAKMFGOHCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::MazeBuffRow*, ::RPG::GameCore::BattleCardSelectItem*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCELIFIMDFH_HPAKMFGOHCC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JLOGAEFKIPM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::MazeBuffRow*, ::RPG::GameCore::BattleCardSelectItem*, ::System::String*, const ::MethodInfo*);
    struct Hook_JLOGAEFKIPM { static constexpr ::std::uintptr_t rva = 0xCE7CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLOGAEFKIPM"; using Fn = Fn_JLOGAEFKIPM; };
    ::System::Void JLOGAEFKIPM(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::MazeBuffRow* a2, ::RPG::GameCore::BattleCardSelectItem* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCELIFIMDFH_JLOGAEFKIPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::MazeBuffRow*, ::RPG::GameCore::BattleCardSelectItem*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCELIFIMDFH_JLOGAEFKIPM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ELEICCEHHCC = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::BattleCardSelectItem*, const ::MethodInfo*);
    struct Hook_ELEICCEHHCC { static constexpr ::std::uintptr_t rva = 0xCE7CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELEICCEHHCC"; using Fn = Fn_ELEICCEHHCC; };
    ::RPG::GameCore::GameEntity* ELEICCEHHCC(::RPG::GameCore::BattleCardSelectItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCELIFIMDFH_ELEICCEHHCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::BattleCardSelectItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCELIFIMDFH_ELEICCEHHCC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCELIFIMDFH) == 0x20, "OCELIFIMDFH size mismatch");
static_assert(offsetof(OCELIFIMDFH, OBKLPOKMIEA) == 0x10, "OCELIFIMDFH.OBKLPOKMIEA offset mismatch");
static_assert(offsetof(OCELIFIMDFH, LCFLKHFNCAL) == 0x18, "OCELIFIMDFH.LCFLKHFNCAL offset mismatch");
UNITYSDK_DIAG_POP
