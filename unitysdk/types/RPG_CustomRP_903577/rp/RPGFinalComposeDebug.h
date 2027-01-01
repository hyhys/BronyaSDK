#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_RPGFINALCOMPOSEDEBUG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC64EC0)

namespace RPG::CustomRP {
namespace offsets {
struct RPGFinalComposeDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39399u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DumpTonemappingDataFileName = 0x34A0u;
    static constexpr ::std::uint32_t kStatic_NeedDumpTonemappingData = 0x2CA0u;
    static constexpr ::std::uint32_t kStatic_DebugHDROutputIntermediate = 0x2CA1u;
    static constexpr ::std::uint32_t kStatic_DebugEnableGamutClipping = 0x2CA2u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC64EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGFinalComposeDebug_TypeDefinitionIndex = 39399u;
#pragma pack(push, 1)
class RPGFinalComposeDebug : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_DumpTonemappingDataFileName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RPGFinalComposeDebug_TypeDefinitionIndex, 0x34A0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_NeedDumpTonemappingData() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPGFinalComposeDebug_TypeDefinitionIndex, 0x2CA0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DebugHDROutputIntermediate() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPGFinalComposeDebug_TypeDefinitionIndex, 0x2CA1u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DebugEnableGamutClipping() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPGFinalComposeDebug_TypeDefinitionIndex, 0x2CA2u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC64EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSEDEBUG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSEDEBUG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGFinalComposeDebug) == 0x10, "RPGFinalComposeDebug size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
