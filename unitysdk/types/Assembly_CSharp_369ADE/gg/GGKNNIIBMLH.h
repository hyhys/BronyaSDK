#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/qu/QuaternionTransform.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SimpleTransform.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define GGKNNIIBMLH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1749B820)
#define GGKNNIIBMLH_GPIDPKOBNIJ_OFFSET UNITYSDK_OFFSET(0x17499FF0)
#define GGKNNIIBMLH_LLAMGDJNFKH_OFFSET UNITYSDK_OFFSET(0x1749A050)
#define GGKNNIIBMLH_LHAEJNAMEHA_OFFSET UNITYSDK_OFFSET(0x1749A0D0)
#define GGKNNIIBMLH_NCBFNCPFNKD_OFFSET UNITYSDK_OFFSET(0x1749A150)
#define GGKNNIIBMLH_PEAHFADCIKA_OFFSET UNITYSDK_OFFSET(0x1749A1C0)
#define GGKNNIIBMLH_HOOHAIAMHGM_OFFSET UNITYSDK_OFFSET(0x1749A230)
#define GGKNNIIBMLH_LHDAJIHMDMF_OFFSET UNITYSDK_OFFSET(0x1749A6E0)
#define GGKNNIIBMLH_CDMDLMFBFHG_OFFSET UNITYSDK_OFFSET(0x1749AB00)
#define GGKNNIIBMLH_BLLAOBFKKNF_OFFSET UNITYSDK_OFFSET(0x1749B240)

namespace offsets {
struct GGKNNIIBMLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77008u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CGCCHDJDKLN = 0x8AC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1749B820u;
    static constexpr ::std::uintptr_t kRva_GPIDPKOBNIJ = 0x17499FF0u;
    static constexpr ::std::uintptr_t kRva_LLAMGDJNFKH = 0x1749A050u;
    static constexpr ::std::uintptr_t kRva_LHAEJNAMEHA = 0x1749A0D0u;
    static constexpr ::std::uintptr_t kRva_NCBFNCPFNKD = 0x1749A150u;
    static constexpr ::std::uintptr_t kRva_PEAHFADCIKA = 0x1749A1C0u;
    static constexpr ::std::uintptr_t kRva_HOOHAIAMHGM = 0x1749A230u;
    static constexpr ::std::uintptr_t kRva_LHDAJIHMDMF = 0x1749A6E0u;
    static constexpr ::std::uintptr_t kRva_CDMDLMFBFHG = 0x1749AB00u;
    static constexpr ::std::uintptr_t kRva_BLLAOBFKKNF = 0x1749B240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGKNNIIBMLH_TypeDefinitionIndex = 77008u;
#pragma pack(push, 1)
class GGKNNIIBMLH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Bounds* StaticGet_CGCCHDJDKLN() noexcept {
        return reinterpret_cast<::UnityEngine::Bounds*>(::Il2CppClass::GetStaticFieldFromIndex(GGKNNIIBMLH_TypeDefinitionIndex, 0x8AC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1749B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGKNNIIBMLH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGKNNIIBMLH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GPIDPKOBNIJ = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GPIDPKOBNIJ { static constexpr ::std::uintptr_t rva = 0x17499FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPIDPKOBNIJ"; using Fn = Fn_GPIDPKOBNIJ; };
    static ::System::Void GPIDPKOBNIJ(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGKNNIIBMLH_GPIDPKOBNIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGKNNIIBMLH_GPIDPKOBNIJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LLAMGDJNFKH = ::System::Void (*)(::UnityEngine::Material*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LLAMGDJNFKH { static constexpr ::std::uintptr_t rva = 0x1749A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLAMGDJNFKH"; using Fn = Fn_LLAMGDJNFKH; };
    static ::System::Void LLAMGDJNFKH(::UnityEngine::Material* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGKNNIIBMLH_LLAMGDJNFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGKNNIIBMLH_LLAMGDJNFKH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LHAEJNAMEHA = ::UnityEngine::Vector4 (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_LHAEJNAMEHA { static constexpr ::std::uintptr_t rva = 0x1749A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHAEJNAMEHA"; using Fn = Fn_LHAEJNAMEHA; };
    static ::UnityEngine::Vector4 LHAEJNAMEHA(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGKNNIIBMLH_LHAEJNAMEHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGKNNIIBMLH_LHAEJNAMEHA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NCBFNCPFNKD = ::UnityEngine::Vector4 (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_NCBFNCPFNKD { static constexpr ::std::uintptr_t rva = 0x1749A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCBFNCPFNKD"; using Fn = Fn_NCBFNCPFNKD; };
    static ::UnityEngine::Vector4 NCBFNCPFNKD(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGKNNIIBMLH_NCBFNCPFNKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGKNNIIBMLH_NCBFNCPFNKD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PEAHFADCIKA = ::UnityEngine::Quaternion (*)(::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_PEAHFADCIKA { static constexpr ::std::uintptr_t rva = 0x1749A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEAHFADCIKA"; using Fn = Fn_PEAHFADCIKA; };
    static ::UnityEngine::Quaternion PEAHFADCIKA(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGKNNIIBMLH_PEAHFADCIKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGKNNIIBMLH_PEAHFADCIKA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HOOHAIAMHGM = ::RPG::Client::TAUtils::SimpleTransform (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HOOHAIAMHGM { static constexpr ::std::uintptr_t rva = 0x1749A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOOHAIAMHGM"; using Fn = Fn_HOOHAIAMHGM; };
    static ::RPG::Client::TAUtils::SimpleTransform HOOHAIAMHGM(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGKNNIIBMLH_HOOHAIAMHGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAUtils::SimpleTransform (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGKNNIIBMLH_HOOHAIAMHGM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LHDAJIHMDMF = ::RPG::Client::TAUtils::QuaternionTransform (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LHDAJIHMDMF { static constexpr ::std::uintptr_t rva = 0x1749A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHDAJIHMDMF"; using Fn = Fn_LHDAJIHMDMF; };
    static ::RPG::Client::TAUtils::QuaternionTransform LHDAJIHMDMF(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGKNNIIBMLH_LHDAJIHMDMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAUtils::QuaternionTransform (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGKNNIIBMLH_LHDAJIHMDMF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CDMDLMFBFHG = ::UnityEngine::Bounds (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CDMDLMFBFHG { static constexpr ::std::uintptr_t rva = 0x1749AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDMDLMFBFHG"; using Fn = Fn_CDMDLMFBFHG; };
    static ::UnityEngine::Bounds CDMDLMFBFHG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGKNNIIBMLH_CDMDLMFBFHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGKNNIIBMLH_CDMDLMFBFHG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BLLAOBFKKNF = ::System::Void (*)(::Il2CppObject*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_BLLAOBFKKNF { static constexpr ::std::uintptr_t rva = 0x1749B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLLAOBFKKNF"; using Fn = Fn_BLLAOBFKKNF; };
    static ::System::Void BLLAOBFKKNF(::Il2CppObject* a1, ::System::Boolean a2, ::UnityEngine::Bounds a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGKNNIIBMLH_BLLAOBFKKNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGKNNIIBMLH_BLLAOBFKKNF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGKNNIIBMLH) == 0x10, "GGKNNIIBMLH size mismatch");
UNITYSDK_DIAG_POP
