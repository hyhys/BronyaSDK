#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/do/DOOKIBGLODI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NABBMLGAIBK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EFMOOJFEGNO_CTOR_OFFSET UNITYSDK_OFFSET(0x162F8F00)
#define EFMOOJFEGNO_DIPDIJDJCLF_OFFSET UNITYSDK_OFFSET(0x162F8F10)
#define EFMOOJFEGNO_DILJLHLPOKC_OFFSET UNITYSDK_OFFSET(0x162F9260)
#define EFMOOJFEGNO_EBDPPBHFPPM_OFFSET UNITYSDK_OFFSET(0x162F9F40)
#define EFMOOJFEGNO_HNLLKFGLCIM_OFFSET UNITYSDK_OFFSET(0x162FA9D0)
#define EFMOOJFEGNO_EHOMMOJOJDE_OFFSET UNITYSDK_OFFSET(0x162F9BA0)
#define EFMOOJFEGNO_PKBCFFGAJHE_OFFSET UNITYSDK_OFFSET(0x162FAAF0)

namespace offsets {
struct EFMOOJFEGNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81338u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162F8F00u;
    static constexpr ::std::uintptr_t kRva_DIPDIJDJCLF = 0x162F8F10u;
    static constexpr ::std::uintptr_t kRva_DILJLHLPOKC = 0x162F9260u;
    static constexpr ::std::uintptr_t kRva_EBDPPBHFPPM = 0x162F9F40u;
    static constexpr ::std::uintptr_t kRva_HNLLKFGLCIM = 0x162FA9D0u;
    static constexpr ::std::uintptr_t kRva_EHOMMOJOJDE = 0x162F9BA0u;
    static constexpr ::std::uintptr_t kRva_PKBCFFGAJHE = 0x162FAAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFMOOJFEGNO_TypeDefinitionIndex = 81338u;
#pragma pack(push, 1)
class EFMOOJFEGNO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::EFMOOJFEGNO__u_u_c_u_DisplayClass2_0;
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162F8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JMHHBMNIJJB* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMOOJFEGNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMOOJFEGNO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DIPDIJDJCLF = ::System::Int32 (*)(void*, ::NABBMLGAIBK, ::System::Int32, ::DOOKIBGLODI, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_DIPDIJDJCLF { static constexpr ::std::uintptr_t rva = 0x162F8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIPDIJDJCLF"; using Fn = Fn_DIPDIJDJCLF; };
    ::System::Int32 DIPDIJDJCLF(::NABBMLGAIBK a1, ::System::Int32 a2, ::DOOKIBGLODI a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Quaternion a5, ::System::Single a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMOOJFEGNO_DIPDIJDJCLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NABBMLGAIBK, ::System::Int32, ::DOOKIBGLODI, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMOOJFEGNO_DIPDIJDJCLF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_DILJLHLPOKC = ::System::Int32 (*)(void*, ::NABBMLGAIBK, ::DOOKIBGLODI, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_DILJLHLPOKC { static constexpr ::std::uintptr_t rva = 0x162F9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DILJLHLPOKC"; using Fn = Fn_DILJLHLPOKC; };
    ::System::Int32 DILJLHLPOKC(::NABBMLGAIBK a1, ::DOOKIBGLODI a2, ::System::Int32 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Quaternion a5, ::System::Single a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMOOJFEGNO_DILJLHLPOKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NABBMLGAIBK, ::DOOKIBGLODI, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMOOJFEGNO_DILJLHLPOKC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_EBDPPBHFPPM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::LPHINGPIEAJ*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::String*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, const ::MethodInfo*);
    struct Hook_EBDPPBHFPPM { static constexpr ::std::uintptr_t rva = 0x162F9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBDPPBHFPPM"; using Fn = Fn_EBDPPBHFPPM; };
    ::System::Void EBDPPBHFPPM(::RPG::GameCore::GameEntity* a1, ::LPHINGPIEAJ* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::System::String* a5, ::System::UInt32 a6, ::System::UInt32 a7, ::UnityEngine::Vector3 a8, ::UnityEngine::Vector3 a9, ::UnityEngine::Vector3 a10, ::UnityEngine::Vector3 a11, ::UnityEngine::Vector3 a12, ::System::String* a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMOOJFEGNO_EBDPPBHFPPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::LPHINGPIEAJ*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::String*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMOOJFEGNO_EBDPPBHFPPM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_HNLLKFGLCIM = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_HNLLKFGLCIM { static constexpr ::std::uintptr_t rva = 0x162FA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNLLKFGLCIM"; using Fn = Fn_HNLLKFGLCIM; };
    ::System::Void HNLLKFGLCIM(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMOOJFEGNO_HNLLKFGLCIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMOOJFEGNO_HNLLKFGLCIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHOMMOJOJDE = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EHOMMOJOJDE { static constexpr ::std::uintptr_t rva = 0x162F9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHOMMOJOJDE"; using Fn = Fn_EHOMMOJOJDE; };
    ::System::Void EHOMMOJOJDE(::LPHINGPIEAJ* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMOOJFEGNO_EHOMMOJOJDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMOOJFEGNO_EHOMMOJOJDE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKBCFFGAJHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKBCFFGAJHE { static constexpr ::std::uintptr_t rva = 0x162FAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKBCFFGAJHE"; using Fn = Fn_PKBCFFGAJHE; };
    ::System::Void PKBCFFGAJHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMOOJFEGNO_PKBCFFGAJHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMOOJFEGNO_PKBCFFGAJHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFMOOJFEGNO) == 0x20, "EFMOOJFEGNO size mismatch");
static_assert(offsetof(EFMOOJFEGNO, PDENFEFCAGN) == 0x10, "EFMOOJFEGNO.PDENFEFCAGN offset mismatch");
static_assert(offsetof(EFMOOJFEGNO, EEFMDEHLLFI) == 0x18, "EFMOOJFEGNO.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
