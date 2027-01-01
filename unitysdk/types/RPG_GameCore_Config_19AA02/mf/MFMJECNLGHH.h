#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFMJECNLGHH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F1EEB30)
#define MFMJECNLGHH_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F1EE7C0)

namespace offsets {
struct MFMJECNLGHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24967u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MGJGAOOJLCJ = 0x43FA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F1EEB30u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F1EE7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFMJECNLGHH_TypeDefinitionIndex = 24967u;
#pragma pack(push, 1)
class MFMJECNLGHH : public ::Il2CppObject {
public:
    using u_u_c = ::MFMJECNLGHH__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_MGJGAOOJLCJ() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MFMJECNLGHH_TypeDefinitionIndex, 0x43FA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F1EEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFMJECNLGHH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFMJECNLGHH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetEvaluator**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F1EE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetEvaluator** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFMJECNLGHH_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetEvaluator**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFMJECNLGHH_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFMJECNLGHH) == 0x10, "MFMJECNLGHH size mismatch");
UNITYSDK_DIAG_POP
