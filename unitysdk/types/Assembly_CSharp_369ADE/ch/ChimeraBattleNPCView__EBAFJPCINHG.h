#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_EBAFJPCINHG_CTOR_OFFSET UNITYSDK_OFFSET(0xF7C18A0)
#define RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_EBAFJPCINHG_CCTOR_OFFSET UNITYSDK_OFFSET(0xF7C1EE0)
#define RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_EBAFJPCINHG_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xF7C1C10)
#define RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_EBAFJPCINHG_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xF7C1E90)

namespace RPG::Client::UI3DGame {
namespace offsets {
struct ChimeraBattleNPCView__EBAFJPCINHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79346u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EONPIKNFCDF = 0x10u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x18u;
    static constexpr ::std::size_t kField_DEIMGIGLHLK = 0x20u;
    static constexpr ::std::uint32_t kStatic_HEOKJKOGNBK = 0xD800u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7C18A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF7C1EE0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xF7C1C10u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xF7C1E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattleNPCView__EBAFJPCINHG_TypeDefinitionIndex = 79346u;
#pragma pack(push, 1)
class ChimeraBattleNPCView__EBAFJPCINHG : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* EONPIKNFCDF; // 0x10
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x18
    ::UnityEngine::Vector3 DEIMGIGLHLK; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_HEOKJKOGNBK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraBattleNPCView__EBAFJPCINHG_TypeDefinitionIndex, 0xD800u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7C18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::Animator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_EBAFJPCINHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_EBAFJPCINHG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF7C1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_EBAFJPCINHG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_EBAFJPCINHG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xF7C1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_EBAFJPCINHG_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_EBAFJPCINHG_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xF7C1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_EBAFJPCINHG_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_EBAFJPCINHG_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattleNPCView__EBAFJPCINHG) == 0x30, "ChimeraBattleNPCView__EBAFJPCINHG size mismatch");
static_assert(offsetof(ChimeraBattleNPCView__EBAFJPCINHG, EONPIKNFCDF) == 0x10, "ChimeraBattleNPCView__EBAFJPCINHG.EONPIKNFCDF offset mismatch");
static_assert(offsetof(ChimeraBattleNPCView__EBAFJPCINHG, APPGGMLEPLN) == 0x18, "ChimeraBattleNPCView__EBAFJPCINHG.APPGGMLEPLN offset mismatch");
static_assert(offsetof(ChimeraBattleNPCView__EBAFJPCINHG, DEIMGIGLHLK) == 0x20, "ChimeraBattleNPCView__EBAFJPCINHG.DEIMGIGLHLK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI3DGame
