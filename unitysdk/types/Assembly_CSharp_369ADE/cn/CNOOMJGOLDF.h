#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFENAEKOKBI.h"

#define CNOOMJGOLDF_CTOR_OFFSET UNITYSDK_OFFSET(0xF0000F0)
#define CNOOMJGOLDF_GET_DRAGDELTARATIO_OFFSET UNITYSDK_OFFSET(0xF000040)
#define CNOOMJGOLDF_GET_GAMEPADDRAGSPEED_OFFSET UNITYSDK_OFFSET(0xF000050)
#define CNOOMJGOLDF_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0xF000060)
#define CNOOMJGOLDF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF000070)
#define CNOOMJGOLDF_POOKMBGIADN_OFFSET UNITYSDK_OFFSET(0xF0002A0)
#define CNOOMJGOLDF_ONDRAG_OFFSET UNITYSDK_OFFSET(0xF000320)
#define CNOOMJGOLDF_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xF000380)
#define CNOOMJGOLDF_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xF0003C0)
#define CNOOMJGOLDF_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xF000620)

namespace offsets {
struct CNOOMJGOLDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82341u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILMJMKINDEL = 0x28u;
    static constexpr ::std::size_t kField_OOACPHFBIIJ = 0x2Cu;
    static constexpr ::std::size_t kField_m_DragDeltaRatio_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_BFCNAEKMAEN = 0x34u;
    static constexpr ::std::size_t kField_m_GamepadDragSpeed_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0000F0u;
    static constexpr ::std::uintptr_t kRva_get_DragDeltaRatio = 0xF000040u;
    static constexpr ::std::uintptr_t kRva_get_GamepadDragSpeed = 0xF000050u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0xF000060u;
    static constexpr int kSlot_JKOKFFCBJLJ = 8;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF000070u;
    static constexpr ::std::uintptr_t kRva_POOKMBGIADN = 0xF0002A0u;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xF000320u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xF000380u;
    static constexpr int kSlot_CLJEBKODGHK = 9;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xF0003C0u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xF000620u;
    static constexpr int kSlot_AHEEAFKFALM = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNOOMJGOLDF_TypeDefinitionIndex = 82341u;
#pragma pack(push, 1)
class CNOOMJGOLDF : public ::EFENAEKOKBI {
public:
    ::System::Single ILMJMKINDEL; // 0x28
    ::System::Single OOACPHFBIIJ; // 0x2C
    ::System::Single m_DragDeltaRatio_k_u_BackingField; // 0x30
    ::System::Single BFCNAEKMAEN; // 0x34
    ::System::Single m_GamepadDragSpeed_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AJDJIIKGLFD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0000F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJDJIIKGLFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNOOMJGOLDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJDJIIKGLFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNOOMJGOLDF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DragDeltaRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DragDeltaRatio { static constexpr ::std::uintptr_t rva = 0xF000040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DragDeltaRatio"; using Fn = Fn_get_DragDeltaRatio; };
    ::System::Single get_DragDeltaRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNOOMJGOLDF_GET_DRAGDELTARATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNOOMJGOLDF_GET_DRAGDELTARATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GamepadDragSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_GamepadDragSpeed { static constexpr ::std::uintptr_t rva = 0xF000050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GamepadDragSpeed"; using Fn = Fn_get_GamepadDragSpeed; };
    ::System::Single get_GamepadDragSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNOOMJGOLDF_GET_GAMEPADDRAGSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNOOMJGOLDF_GET_GAMEPADDRAGSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0xF000060u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNOOMJGOLDF_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNOOMJGOLDF_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BPLPBPMEODA = ::CNOOMJGOLDF* (*)(::AJDJIIKGLFD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF000070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CNOOMJGOLDF* BPLPBPMEODA(::AJDJIIKGLFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNOOMJGOLDF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CNOOMJGOLDF* (*)(::AJDJIIKGLFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNOOMJGOLDF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_POOKMBGIADN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_POOKMBGIADN { static constexpr ::std::uintptr_t rva = 0xF0002A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POOKMBGIADN"; using Fn = Fn_POOKMBGIADN; };
    ::System::Void POOKMBGIADN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNOOMJGOLDF_POOKMBGIADN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNOOMJGOLDF_POOKMBGIADN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xF000320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNOOMJGOLDF_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNOOMJGOLDF_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xF000380u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNOOMJGOLDF_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNOOMJGOLDF_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xF0003C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNOOMJGOLDF_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNOOMJGOLDF_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xF000620u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNOOMJGOLDF_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNOOMJGOLDF_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNOOMJGOLDF) == 0x40, "CNOOMJGOLDF size mismatch");
static_assert(offsetof(CNOOMJGOLDF, ILMJMKINDEL) == 0x28, "CNOOMJGOLDF.ILMJMKINDEL offset mismatch");
static_assert(offsetof(CNOOMJGOLDF, OOACPHFBIIJ) == 0x2C, "CNOOMJGOLDF.OOACPHFBIIJ offset mismatch");
static_assert(offsetof(CNOOMJGOLDF, m_DragDeltaRatio_k_u_BackingField) == 0x30, "CNOOMJGOLDF.m_DragDeltaRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(CNOOMJGOLDF, BFCNAEKMAEN) == 0x34, "CNOOMJGOLDF.BFCNAEKMAEN offset mismatch");
static_assert(offsetof(CNOOMJGOLDF, m_GamepadDragSpeed_k_u_BackingField) == 0x38, "CNOOMJGOLDF.m_GamepadDragSpeed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
