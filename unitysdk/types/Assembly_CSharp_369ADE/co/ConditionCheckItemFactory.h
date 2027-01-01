#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONDITIONCHECKITEMFACTORY_CREATECONDITIONCHECKITEM_OFFSET UNITYSDK_OFFSET(0xDE6D460)

namespace RPG::Client {
namespace offsets {
struct ConditionCheckItemFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62315u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateConditionCheckItem = 0xDE6D460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConditionCheckItemFactory_TypeDefinitionIndex = 62315u;
#pragma pack(push, 1)
class ConditionCheckItemFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateConditionCheckItem = ::DJBLFPJDAHG* (*)(::RPG::GameCore::ConditionType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateConditionCheckItem { static constexpr ::std::uintptr_t rva = 0xDE6D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateConditionCheckItem"; using Fn = Fn_CreateConditionCheckItem; };
    static ::DJBLFPJDAHG* CreateConditionCheckItem(::RPG::GameCore::ConditionType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKITEMFACTORY_CREATECONDITIONCHECKITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJBLFPJDAHG* (*)(::RPG::GameCore::ConditionType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKITEMFACTORY_CREATECONDITIONCHECKITEM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConditionCheckItemFactory) == 0x10, "ConditionCheckItemFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
