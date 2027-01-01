#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PABKMCIOHDM_DGJNFLPHEJM_OFFSET UNITYSDK_OFFSET(0xD0D16E0)
#define PABKMCIOHDM_DMLIGFEFINN_OFFSET UNITYSDK_OFFSET(0xD0D1A10)

namespace offsets {
struct PABKMCIOHDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58847u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DGJNFLPHEJM = 0xD0D16E0u;
    static constexpr ::std::uintptr_t kRva_DMLIGFEFINN = 0xD0D1A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PABKMCIOHDM_TypeDefinitionIndex = 58847u;
#pragma pack(push, 1)
class PABKMCIOHDM : public ::Il2CppObject {
public:
    using u_u_c = ::PABKMCIOHDM__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DGJNFLPHEJM = ::System::Void (*)(::RPG::GameCore::DialogueGroupRow*, const ::MethodInfo*);
    struct Hook_DGJNFLPHEJM { static constexpr ::std::uintptr_t rva = 0xD0D16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGJNFLPHEJM"; using Fn = Fn_DGJNFLPHEJM; };
    static ::System::Void DGJNFLPHEJM(::RPG::GameCore::DialogueGroupRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PABKMCIOHDM_DGJNFLPHEJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::DialogueGroupRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PABKMCIOHDM_DGJNFLPHEJM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DMLIGFEFINN = ::System::Boolean (*)(::RPG::GameCore::DialogueGroupRow*, const ::MethodInfo*);
    struct Hook_DMLIGFEFINN { static constexpr ::std::uintptr_t rva = 0xD0D1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMLIGFEFINN"; using Fn = Fn_DMLIGFEFINN; };
    static ::System::Boolean DMLIGFEFINN(::RPG::GameCore::DialogueGroupRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PABKMCIOHDM_DMLIGFEFINN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::DialogueGroupRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PABKMCIOHDM_DMLIGFEFINN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PABKMCIOHDM) == 0x10, "PABKMCIOHDM size mismatch");
UNITYSDK_DIAG_POP
