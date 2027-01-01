#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDBILFIDDJP_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ED2DAE0)
#define DDBILFIDDJP_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1ED2D770)

namespace offsets {
struct DDBILFIDDJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24963u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MGJGAOOJLCJ = 0x4F080u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1ED2DAE0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1ED2D770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDBILFIDDJP_TypeDefinitionIndex = 24963u;
#pragma pack(push, 1)
class DDBILFIDDJP : public ::Il2CppObject {
public:
    using u_u_c = ::DDBILFIDDJP__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_MGJGAOOJLCJ() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(DDBILFIDDJP_TypeDefinitionIndex, 0x4F080u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1ED2DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBILFIDDJP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBILFIDDJP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::PredicateConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1ED2D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::PredicateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBILFIDDJP_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::PredicateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBILFIDDJP_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDBILFIDDJP) == 0x10, "DDBILFIDDJP size mismatch");
UNITYSDK_DIAG_POP
