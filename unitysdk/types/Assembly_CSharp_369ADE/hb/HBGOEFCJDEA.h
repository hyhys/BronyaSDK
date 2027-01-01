#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBGOEFCJDEA_LANOLKHFINM_OFFSET UNITYSDK_OFFSET(0x17666AA0)
#define HBGOEFCJDEA_LHJIOHBEHEG_OFFSET UNITYSDK_OFFSET(0x17666E80)

namespace offsets {
struct HBGOEFCJDEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54967u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LANOLKHFINM = 0x17666AA0u;
    static constexpr ::std::uintptr_t kRva_LHJIOHBEHEG = 0x17666E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBGOEFCJDEA_TypeDefinitionIndex = 54967u;
#pragma pack(push, 1)
class HBGOEFCJDEA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LANOLKHFINM = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppList<::AKNLHDIFKPD>**, ::System::String**, const ::MethodInfo*);
    struct Hook_LANOLKHFINM { static constexpr ::std::uintptr_t rva = 0x17666AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LANOLKHFINM"; using Fn = Fn_LANOLKHFINM; };
    static ::System::Boolean LANOLKHFINM(::Il2CppObject* a1, ::Il2CppList<::AKNLHDIFKPD>** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGOEFCJDEA_LANOLKHFINM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppList<::AKNLHDIFKPD>**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGOEFCJDEA_LANOLKHFINM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LHJIOHBEHEG = ::System::Boolean (*)(::Il2CppArray<::System::String*>*, ::System::Int32, ::Il2CppArray<::System::String*>**, ::System::String**, const ::MethodInfo*);
    struct Hook_LHJIOHBEHEG { static constexpr ::std::uintptr_t rva = 0x17666E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHJIOHBEHEG"; using Fn = Fn_LHJIOHBEHEG; };
    static ::System::Boolean LHJIOHBEHEG(::Il2CppArray<::System::String*>* a1, ::System::Int32 a2, ::Il2CppArray<::System::String*>** a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGOEFCJDEA_LHJIOHBEHEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::String*>*, ::System::Int32, ::Il2CppArray<::System::String*>**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGOEFCJDEA_LHJIOHBEHEG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBGOEFCJDEA) == 0x10, "HBGOEFCJDEA size mismatch");
UNITYSDK_DIAG_POP
