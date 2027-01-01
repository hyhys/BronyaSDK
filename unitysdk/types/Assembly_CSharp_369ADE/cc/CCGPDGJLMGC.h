#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCGPDGJLMGC_LGKGDLPFNCF_OFFSET UNITYSDK_OFFSET(0xD7E7BF0)
#define CCGPDGJLMGC_NNMMBCDGKHL_OFFSET UNITYSDK_OFFSET(0xD7E8A30)
#define CCGPDGJLMGC_PAAEJIIFCNG_OFFSET UNITYSDK_OFFSET(0xD7E7C40)

namespace offsets {
struct CCGPDGJLMGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71316u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LGKGDLPFNCF = 0xD7E7BF0u;
    static constexpr ::std::uintptr_t kRva_NNMMBCDGKHL = 0xD7E8A30u;
    static constexpr ::std::uintptr_t kRva_PAAEJIIFCNG = 0xD7E7C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCGPDGJLMGC_TypeDefinitionIndex = 71316u;
#pragma pack(push, 1)
class CCGPDGJLMGC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LGKGDLPFNCF = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* (*)(::OIIPJFDNPAH*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_LGKGDLPFNCF { static constexpr ::std::uintptr_t rva = 0xD7E7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGKGDLPFNCF"; using Fn = Fn_LGKGDLPFNCF; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* LGKGDLPFNCF(::OIIPJFDNPAH* a1, ::RPG::GameCore::GenderType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCGPDGJLMGC_LGKGDLPFNCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* (*)(::OIIPJFDNPAH*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCGPDGJLMGC_LGKGDLPFNCF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NNMMBCDGKHL = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* (*)(const ::MethodInfo*);
    struct Hook_NNMMBCDGKHL { static constexpr ::std::uintptr_t rva = 0xD7E8A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNMMBCDGKHL"; using Fn = Fn_NNMMBCDGKHL; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* NNMMBCDGKHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCGPDGJLMGC_NNMMBCDGKHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCGPDGJLMGC_NNMMBCDGKHL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PAAEJIIFCNG = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* (*)(::OIIPJFDNPAH*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_PAAEJIIFCNG { static constexpr ::std::uintptr_t rva = 0xD7E7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAAEJIIFCNG"; using Fn = Fn_PAAEJIIFCNG; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* PAAEJIIFCNG(::OIIPJFDNPAH* a1, ::RPG::GameCore::GenderType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCGPDGJLMGC_PAAEJIIFCNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* (*)(::OIIPJFDNPAH*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCGPDGJLMGC_PAAEJIIFCNG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCGPDGJLMGC) == 0x10, "CCGPDGJLMGC size mismatch");
UNITYSDK_DIAG_POP
