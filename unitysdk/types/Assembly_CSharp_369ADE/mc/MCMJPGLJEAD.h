#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCMJPGLJEAD_HAHPHBCDJDL_OFFSET UNITYSDK_OFFSET(0xC8B5360)
#define MCMJPGLJEAD_JMBFEFDBFNK_OFFSET UNITYSDK_OFFSET(0xC8B5470)
#define MCMJPGLJEAD_HPNALECGMKC_OFFSET UNITYSDK_OFFSET(0xC8B55D0)

namespace offsets {
struct MCMJPGLJEAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51600u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HAHPHBCDJDL = 0xC8B5360u;
    static constexpr ::std::uintptr_t kRva_JMBFEFDBFNK = 0xC8B5470u;
    static constexpr ::std::uintptr_t kRva_HPNALECGMKC = 0xC8B55D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCMJPGLJEAD_TypeDefinitionIndex = 51600u;
#pragma pack(push, 1)
class MCMJPGLJEAD : public ::Il2CppObject {
public:
    using ResponseModel = ::MCMJPGLJEAD__ResponseModel;
    using m_WWWRequestWithRetry_d_u_0 = ::MCMJPGLJEAD__m_WWWRequestWithRetry_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HAHPHBCDJDL = ::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppObject*, ::System::Action*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HAHPHBCDJDL { static constexpr ::std::uintptr_t rva = 0xC8B5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAHPHBCDJDL"; using Fn = Fn_HAHPHBCDJDL; };
    static ::System::Collections::IEnumerator* HAHPHBCDJDL(::System::String* a1, ::Il2CppObject* a2, ::System::Action* a3, ::System::String* a4, ::Il2CppDictionary<::System::String*, ::System::String*>* a5, ::Il2CppDictionary<::System::String*, ::System::String*>* a6, ::System::Single a7, ::System::Int32 a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMJPGLJEAD_HAHPHBCDJDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppObject*, ::System::Action*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMJPGLJEAD_HAHPHBCDJDL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_JMBFEFDBFNK = ::UnityEngine::WWWForm* (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_JMBFEFDBFNK { static constexpr ::std::uintptr_t rva = 0xC8B5470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMBFEFDBFNK"; using Fn = Fn_JMBFEFDBFNK; };
    static ::UnityEngine::WWWForm* JMBFEFDBFNK(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMJPGLJEAD_JMBFEFDBFNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::WWWForm* (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMJPGLJEAD_JMBFEFDBFNK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HPNALECGMKC = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HPNALECGMKC { static constexpr ::std::uintptr_t rva = 0xC8B55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNALECGMKC"; using Fn = Fn_HPNALECGMKC; };
    static ::System::String* HPNALECGMKC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMJPGLJEAD_HPNALECGMKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMJPGLJEAD_HPNALECGMKC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCMJPGLJEAD) == 0x10, "MCMJPGLJEAD size mismatch");
UNITYSDK_DIAG_POP
