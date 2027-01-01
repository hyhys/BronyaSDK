#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EXCLUSIVETRAITUNIQUERULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE4A2310)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EXCLUSIVETRAITUNIQUERULE_GET_REASON_OFFSET UNITYSDK_OFFSET(0xE4A3690)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EXCLUSIVETRAITUNIQUERULE_CANDRESS_OFFSET UNITYSDK_OFFSET(0xE4A3740)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__ExclusiveTraitUniqueRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67352u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4A2310u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0xE4A3690u;
    static constexpr int kSlot_get_Reason = 5;
    static constexpr ::std::uintptr_t kRva_CanDress = 0xE4A3740u;
    static constexpr int kSlot_CanDress = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__ExclusiveTraitUniqueRule_TypeDefinitionIndex = 67352u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__ExclusiveTraitUniqueRule : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::GridFightGameFormationEditor__ExclusiveTraitUniqueRule__u_u_c_u_DisplayClass2_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4A2310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EXCLUSIVETRAITUNIQUERULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EXCLUSIVETRAITUNIQUERULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Reason = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0xE4A3690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::RPG::Client::TextID get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EXCLUSIVETRAITUNIQUERULE_GET_REASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EXCLUSIVETRAITUNIQUERULE_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Reason() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CanDress = ::System::Boolean (*)(void*, ::RPG::Client::GridFightFormationRole*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanDress { static constexpr ::std::uintptr_t rva = 0xE4A3740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CanDress"; using Fn = Fn_CanDress; };
    ::System::Boolean CanDress(::RPG::Client::GridFightFormationRole* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EXCLUSIVETRAITUNIQUERULE_CANDRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightFormationRole*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EXCLUSIVETRAITUNIQUERULE_CANDRESS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanDress(::RPG::Client::GridFightFormationRole* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__ExclusiveTraitUniqueRule) == 0x10, "GridFightGameFormationEditor__ExclusiveTraitUniqueRule size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
