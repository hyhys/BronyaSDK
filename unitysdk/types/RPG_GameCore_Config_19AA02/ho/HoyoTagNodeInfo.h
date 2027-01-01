#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ho/HoyoTagSide.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HOYOTAGNODEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8605E0)
#define RPG_GAMECORE_HOYOTAGNODEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F860400)
#define RPG_GAMECORE_HOYOTAGNODEINFO_NIHCJMCJFNF_OFFSET UNITYSDK_OFFSET(0x1F85F4B0)

namespace RPG::GameCore {
namespace offsets {
struct HoyoTagNodeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19098u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Tag = 0x10u;
    static constexpr ::std::size_t kField_TagHash = 0x18u;
    static constexpr ::std::size_t kField_Side = 0x1Cu;
    static constexpr ::std::size_t kField_ChildrenNodeList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8605E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F860400u;
    static constexpr ::std::uintptr_t kRva_NIHCJMCJFNF = 0x1F85F4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoyoTagNodeInfo_TypeDefinitionIndex = 19098u;
#pragma pack(push, 1)
class HoyoTagNodeInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Tag; // 0x10
    ::System::Int32 TagHash; // 0x18
    ::RPG::GameCore::HoyoTagSide Side; // 0x1C
    ::Il2CppArray<::RPG::GameCore::HoyoTagNodeInfo*>* ChildrenNodeList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8605E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGNODEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGNODEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HoyoTagNodeInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F860400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HoyoTagNodeInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGNODEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HoyoTagNodeInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGNODEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NIHCJMCJFNF = ::RPG::GameCore::HoyoTagNodeInfo* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NIHCJMCJFNF { static constexpr ::std::uintptr_t rva = 0x1F85F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIHCJMCJFNF"; using Fn = Fn_NIHCJMCJFNF; };
    ::RPG::GameCore::HoyoTagNodeInfo* NIHCJMCJFNF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGNODEINFO_NIHCJMCJFNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTagNodeInfo* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGNODEINFO_NIHCJMCJFNF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoyoTagNodeInfo) == 0x28, "HoyoTagNodeInfo size mismatch");
static_assert(offsetof(HoyoTagNodeInfo, Tag) == 0x10, "HoyoTagNodeInfo.Tag offset mismatch");
static_assert(offsetof(HoyoTagNodeInfo, TagHash) == 0x18, "HoyoTagNodeInfo.TagHash offset mismatch");
static_assert(offsetof(HoyoTagNodeInfo, Side) == 0x1C, "HoyoTagNodeInfo.Side offset mismatch");
static_assert(offsetof(HoyoTagNodeInfo, ChildrenNodeList) == 0x20, "HoyoTagNodeInfo.ChildrenNodeList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
