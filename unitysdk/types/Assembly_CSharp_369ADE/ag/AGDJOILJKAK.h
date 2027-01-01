#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGDJOILJKAK_GGJGNNDGOPJ_OFFSET UNITYSDK_OFFSET(0xF55B740)

namespace offsets {
struct AGDJOILJKAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80622u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GGJGNNDGOPJ = 0xF55B740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGDJOILJKAK_TypeDefinitionIndex = 80622u;
#pragma pack(push, 1)
class AGDJOILJKAK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GGJGNNDGOPJ = ::System::Boolean (*)(::NDDFLGNNMDK*, ::PEEDLCHFAFL*, ::MEIJGMHFPLB*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GGJGNNDGOPJ { static constexpr ::std::uintptr_t rva = 0xF55B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGJGNNDGOPJ"; using Fn = Fn_GGJGNNDGOPJ; };
    static ::System::Boolean GGJGNNDGOPJ(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, ::MEIJGMHFPLB* a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Quaternion* a5, ::UnityEngine::Vector3* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDJOILJKAK_GGJGNNDGOPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NDDFLGNNMDK*, ::PEEDLCHFAFL*, ::MEIJGMHFPLB*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDJOILJKAK_GGJGNNDGOPJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGDJOILJKAK) == 0x10, "AGDJOILJKAK size mismatch");
UNITYSDK_DIAG_POP
