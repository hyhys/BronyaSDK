#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CONSTVALUEMAPPING_MAPPER_GENERATEDMAPPERREGISTRY_ASSEMBLY_CSHARP_REGISTERALL_OFFSET UNITYSDK_OFFSET(0xFAA9AC0)

namespace RPG::GameCore::ConstValueMapping::Mapper {
namespace offsets {
struct GeneratedMapperRegistry_Assembly_CSharp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61678u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_m_RegisterAll = 0xFAA9AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GeneratedMapperRegistry_Assembly_CSharp_TypeDefinitionIndex = 61678u;
#pragma pack(push, 1)
class GeneratedMapperRegistry_Assembly_CSharp : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::GameCore::ConstValueMapping::Mapper::GeneratedMapperRegistry_Assembly_CSharp__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_m_RegisterAll = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_RegisterAll { static constexpr ::std::uintptr_t rva = 0xFAA9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterAll"; using Fn = Fn_m_RegisterAll; };
    static ::System::Void m_RegisterAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONSTVALUEMAPPING_MAPPER_GENERATEDMAPPERREGISTRY_ASSEMBLY_CSHARP_REGISTERALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONSTVALUEMAPPING_MAPPER_GENERATEDMAPPERREGISTRY_ASSEMBLY_CSHARP_REGISTERALL_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GeneratedMapperRegistry_Assembly_CSharp) == 0x10, "GeneratedMapperRegistry_Assembly_CSharp size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::ConstValueMapping::Mapper
