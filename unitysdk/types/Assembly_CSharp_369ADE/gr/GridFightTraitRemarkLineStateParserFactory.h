#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_CCTOR_OFFSET UNITYSDK_OFFSET(0xE68BCE0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_CREATEPARSER_OFFSET UNITYSDK_OFFSET(0xE688A30)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitRemarkLineStateParserFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68600u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__parserCreators = 0x230D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE68BCE0u;
    static constexpr ::std::uintptr_t kRva_CreateParser = 0xE688A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitRemarkLineStateParserFactory_TypeDefinitionIndex = 68600u;
#pragma pack(push, 1)
class GridFightTraitRemarkLineStateParserFactory : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightTraitRemarkLineStateParserFactory__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::GridFightTraitRemarkActiveType, ::Il2CppObject*>** StaticGet__parserCreators() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::GridFightTraitRemarkActiveType, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitRemarkLineStateParserFactory_TypeDefinitionIndex, 0x230D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE68BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateParser = ::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(::RPG::Client::GridFightTrait*, ::RPG::GameCore::GridFightTraitRemarkActiveType, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CreateParser { static constexpr ::std::uintptr_t rva = 0xE688A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateParser"; using Fn = Fn_CreateParser; };
    static ::RPG::Client::IGridFightTraitRemarkLineStateParser* CreateParser(::RPG::Client::GridFightTrait* a1, ::RPG::GameCore::GridFightTraitRemarkActiveType a2, ::Il2CppArray<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_CREATEPARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(::RPG::Client::GridFightTrait*, ::RPG::GameCore::GridFightTraitRemarkActiveType, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_CREATEPARSER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitRemarkLineStateParserFactory) == 0x10, "GridFightTraitRemarkLineStateParserFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
