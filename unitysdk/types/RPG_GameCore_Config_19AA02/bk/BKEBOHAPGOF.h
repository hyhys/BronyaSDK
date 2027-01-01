#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKEBOHAPGOF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F81D570)
#define BKEBOHAPGOF_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F81D200)

namespace offsets {
struct BKEBOHAPGOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24965u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MGJGAOOJLCJ = 0x41D30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F81D570u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F81D200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKEBOHAPGOF_TypeDefinitionIndex = 24965u;
#pragma pack(push, 1)
class BKEBOHAPGOF : public ::Il2CppObject {
public:
    using u_u_c = ::BKEBOHAPGOF__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_MGJGAOOJLCJ() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(BKEBOHAPGOF_TypeDefinitionIndex, 0x41D30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F81D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKEBOHAPGOF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKEBOHAPGOF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSeqOperation**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F81D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetSeqOperation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKEBOHAPGOF_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSeqOperation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKEBOHAPGOF_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKEBOHAPGOF) == 0x10, "BKEBOHAPGOF size mismatch");
UNITYSDK_DIAG_POP
