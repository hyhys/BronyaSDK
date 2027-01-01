#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGBADHIHBFD_OCJMANGGCCC_OFFSET UNITYSDK_OFFSET(0x20E00380)
#define FGBADHIHBFD_OCJMANGGCCC_OFFSET_2 UNITYSDK_OFFSET(0x20E008C0)

namespace offsets {
struct FGBADHIHBFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45957u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OCJMANGGCCC = 0x20E00380u;
    static constexpr ::std::uintptr_t kRva_OCJMANGGCCC_2 = 0x20E008C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGBADHIHBFD_TypeDefinitionIndex = 45957u;
#pragma pack(push, 1)
class FGBADHIHBFD : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0_2 = ::FGBADHIHBFD__u_u_c_u_DisplayClass4_0_2;
    using u_u_c_u_DisplayClass5_0_2 = ::FGBADHIHBFD__u_u_c_u_DisplayClass5_0_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OCJMANGGCCC = ::Il2CppArray<::UnityEngine::Object*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OCJMANGGCCC { static constexpr ::std::uintptr_t rva = 0x20E00380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCJMANGGCCC"; using Fn = Fn_OCJMANGGCCC; };
    static ::Il2CppArray<::UnityEngine::Object*>* OCJMANGGCCC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBADHIHBFD_OCJMANGGCCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBADHIHBFD_OCJMANGGCCC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OCJMANGGCCC_2 = ::Il2CppArray<::UnityEngine::Object*>* (*)(::Il2CppArray<::UnityEngine::Object*>*, const ::MethodInfo*);
    struct Hook_OCJMANGGCCC_2 { static constexpr ::std::uintptr_t rva = 0x20E008C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCJMANGGCCC"; using Fn = Fn_OCJMANGGCCC_2; };
    static ::Il2CppArray<::UnityEngine::Object*>* OCJMANGGCCC_2(::Il2CppArray<::UnityEngine::Object*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBADHIHBFD_OCJMANGGCCC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(::Il2CppArray<::UnityEngine::Object*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBADHIHBFD_OCJMANGGCCC_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGBADHIHBFD) == 0x10, "FGBADHIHBFD size mismatch");
UNITYSDK_DIAG_POP
