#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BATTLESHOWUIPAGETEXTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDA66400)

namespace RPG::Client {
namespace offsets {
struct BattleShowUIPageTextParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75092u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextPath = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_SDFPath = 0x20u;
    static constexpr ::std::size_t kField_TextContent = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA66400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleShowUIPageTextParam_TypeDefinitionIndex = 75092u;
#pragma pack(push, 1)
class BattleShowUIPageTextParam : public ::Il2CppObject {
public:
    ::System::String* TextPath; // 0x10
    ::Il2CppList<::Il2CppObject*>* ParamList; // 0x18
    ::System::String* SDFPath; // 0x20
    ::RPG::Client::TextID TextContent; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA66400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESHOWUIPAGETEXTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESHOWUIPAGETEXTPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleShowUIPageTextParam) == 0x38, "BattleShowUIPageTextParam size mismatch");
static_assert(offsetof(BattleShowUIPageTextParam, TextPath) == 0x10, "BattleShowUIPageTextParam.TextPath offset mismatch");
static_assert(offsetof(BattleShowUIPageTextParam, ParamList) == 0x18, "BattleShowUIPageTextParam.ParamList offset mismatch");
static_assert(offsetof(BattleShowUIPageTextParam, SDFPath) == 0x20, "BattleShowUIPageTextParam.SDFPath offset mismatch");
static_assert(offsetof(BattleShowUIPageTextParam, TextContent) == 0x28, "BattleShowUIPageTextParam.TextContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
