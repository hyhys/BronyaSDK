#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SUBSTAGEMETADATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC92590)
#define RPG_GAMECORE_SUBSTAGEMETADATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC92460)
#define RPG_GAMECORE_SUBSTAGEMETADATA_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FC925A0)

namespace RPG::GameCore {
namespace offsets {
struct SubStageMetaData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19959u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_SubStageDataPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC92590u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC92460u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FC925A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubStageMetaData_TypeDefinitionIndex = 19959u;
#pragma pack(push, 1)
class SubStageMetaData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::String* SubStageDataPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC92590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBSTAGEMETADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBSTAGEMETADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubStageMetaData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC92460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SubStageMetaData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBSTAGEMETADATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubStageMetaData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBSTAGEMETADATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::SubStageMetaData**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FC925A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::SubStageMetaData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBSTAGEMETADATA_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::SubStageMetaData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBSTAGEMETADATA_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubStageMetaData) == 0x20, "SubStageMetaData size mismatch");
static_assert(offsetof(SubStageMetaData, Name) == 0x10, "SubStageMetaData.Name offset mismatch");
static_assert(offsetof(SubStageMetaData, SubStageDataPath) == 0x18, "SubStageMetaData.SubStageDataPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
