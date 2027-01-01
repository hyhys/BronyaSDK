#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LITTLEGAMEATTACHPOINTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C8660)
#define RPG_GAMECORE_LITTLEGAMEATTACHPOINTINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C8400)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameAttachPointInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19636u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_IsDynamic = 0x18u;
    static constexpr ::std::size_t kField_Position = 0x1Cu;
    static constexpr ::std::size_t kField_Rotation = 0x28u;
    static constexpr ::std::size_t kField_Scale = 0x34u;
    static constexpr ::std::size_t kField_BindPath = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C8660u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C8400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameAttachPointInfo_TypeDefinitionIndex = 19636u;
#pragma pack(push, 1)
class LittleGameAttachPointInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::Boolean IsDynamic; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::MVector3 Position; // 0x1C
    ::RPG::MVector3 Rotation; // 0x28
    ::RPG::MVector3 Scale; // 0x34
    ::System::String* BindPath; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEATTACHPOINTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEATTACHPOINTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAttachPointInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAttachPointInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEATTACHPOINTINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAttachPointInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEATTACHPOINTINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameAttachPointInfo) == 0x48, "LittleGameAttachPointInfo size mismatch");
static_assert(offsetof(LittleGameAttachPointInfo, Name) == 0x10, "LittleGameAttachPointInfo.Name offset mismatch");
static_assert(offsetof(LittleGameAttachPointInfo, IsDynamic) == 0x18, "LittleGameAttachPointInfo.IsDynamic offset mismatch");
static_assert(offsetof(LittleGameAttachPointInfo, Position) == 0x1C, "LittleGameAttachPointInfo.Position offset mismatch");
static_assert(offsetof(LittleGameAttachPointInfo, Rotation) == 0x28, "LittleGameAttachPointInfo.Rotation offset mismatch");
static_assert(offsetof(LittleGameAttachPointInfo, Scale) == 0x34, "LittleGameAttachPointInfo.Scale offset mismatch");
static_assert(offsetof(LittleGameAttachPointInfo, BindPath) == 0x40, "LittleGameAttachPointInfo.BindPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
