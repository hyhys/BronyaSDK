#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INHFINPHDJE_CCTOR_OFFSET UNITYSDK_OFFSET(0xBEA8DA0)
#define INHFINPHDJE_MLLBLLHGFCA_OFFSET UNITYSDK_OFFSET(0xBEA9090)

namespace offsets {
struct INHFINPHDJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58357u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_AJCICNJHJCP = 0x77820u;
    static constexpr ::std::uint32_t kStatic_PMNIFHJNFHP = 0x77828u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBEA8DA0u;
    static constexpr ::std::uintptr_t kRva_MLLBLLHGFCA = 0xBEA9090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INHFINPHDJE_TypeDefinitionIndex = 58357u;
#pragma pack(push, 1)
class INHFINPHDJE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::StageType, ::System::Type*>** StaticGet_AJCICNJHJCP() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::StageType, ::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(INHFINPHDJE_TypeDefinitionIndex, 0x77820u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::RogueMode, ::System::Type*>** StaticGet_PMNIFHJNFHP() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::RogueMode, ::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(INHFINPHDJE_TypeDefinitionIndex, 0x77828u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBEA8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHFINPHDJE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHFINPHDJE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MLLBLLHGFCA = ::HCIOAKJMLDA* (*)(::RPG::GameCore::StageType, ::RPG::GameCore::RogueMode, const ::MethodInfo*);
    struct Hook_MLLBLLHGFCA { static constexpr ::std::uintptr_t rva = 0xBEA9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLLBLLHGFCA"; using Fn = Fn_MLLBLLHGFCA; };
    static ::HCIOAKJMLDA* MLLBLLHGFCA(::RPG::GameCore::StageType a1, ::RPG::GameCore::RogueMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHFINPHDJE_MLLBLLHGFCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCIOAKJMLDA* (*)(::RPG::GameCore::StageType, ::RPG::GameCore::RogueMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHFINPHDJE_MLLBLLHGFCA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INHFINPHDJE) == 0x10, "INHFINPHDJE size mismatch");
UNITYSDK_DIAG_POP
