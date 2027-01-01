#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EHHDNOGALBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16E97070)
#define EHHDNOGALBJ_LHBEDGOINLK_OFFSET UNITYSDK_OFFSET(0x16E96730)
#define EHHDNOGALBJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16E96960)
#define EHHDNOGALBJ_FKGHJKNDCDK_OFFSET UNITYSDK_OFFSET(0x16E96A60)
#define EHHDNOGALBJ_NDPIGEHKKAI_OFFSET UNITYSDK_OFFSET(0x16E96C20)
#define EHHDNOGALBJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16E96D50)
#define EHHDNOGALBJ_HMGHOGKEIAK_OFFSET UNITYSDK_OFFSET(0x16E96E80)
#define EHHDNOGALBJ_DJEONKIFBGJ_OFFSET UNITYSDK_OFFSET(0x16E967E0)
#define EHHDNOGALBJ_PAJACIKAEJH_OFFSET UNITYSDK_OFFSET(0x16E96F50)

namespace offsets {
struct EHHDNOGALBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72827u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJKJMLKIGPM = 0x10u;
    static constexpr ::std::size_t kField_MNDJEIMOIBA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E97070u;
    static constexpr ::std::uintptr_t kRva_LHBEDGOINLK = 0x16E96730u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16E96960u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FKGHJKNDCDK = 0x16E96A60u;
    static constexpr ::std::uintptr_t kRva_NDPIGEHKKAI = 0x16E96C20u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16E96D50u;
    static constexpr ::std::uintptr_t kRva_HMGHOGKEIAK = 0x16E96E80u;
    static constexpr ::std::uintptr_t kRva_DJEONKIFBGJ = 0x16E967E0u;
    static constexpr ::std::uintptr_t kRva_PAJACIKAEJH = 0x16E96F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHHDNOGALBJ_TypeDefinitionIndex = 72827u;
#pragma pack(push, 1)
class EHHDNOGALBJ : public ::Il2CppObject {
public:
    ::Il2CppList<::FCJECGJKGBA*>* GJKJMLKIGPM; // 0x10
    ::System::Int32 MNDJEIMOIBA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E97070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHDNOGALBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHDNOGALBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHBEDGOINLK = ::FCJECGJKGBA* (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::AJDAJPHJBME*, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_LHBEDGOINLK { static constexpr ::std::uintptr_t rva = 0x16E96730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHBEDGOINLK"; using Fn = Fn_LHBEDGOINLK; };
    ::FCJECGJKGBA* LHBEDGOINLK(::RPG::Client::PipelineCameraEngine* a1, ::AJDAJPHJBME* a2, ::System::Single a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHDNOGALBJ_LHBEDGOINLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCJECGJKGBA* (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::AJDAJPHJBME*, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHDNOGALBJ_LHBEDGOINLK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16E96960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHDNOGALBJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHDNOGALBJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FKGHJKNDCDK = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FKGHJKNDCDK { static constexpr ::std::uintptr_t rva = 0x16E96A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKGHJKNDCDK"; using Fn = Fn_FKGHJKNDCDK; };
    ::System::Void FKGHJKNDCDK(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHDNOGALBJ_FKGHJKNDCDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHDNOGALBJ_FKGHJKNDCDK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NDPIGEHKKAI = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_NDPIGEHKKAI { static constexpr ::std::uintptr_t rva = 0x16E96C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPIGEHKKAI"; using Fn = Fn_NDPIGEHKKAI; };
    ::System::Void NDPIGEHKKAI(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHDNOGALBJ_NDPIGEHKKAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHDNOGALBJ_NDPIGEHKKAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16E96D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHDNOGALBJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHDNOGALBJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMGHOGKEIAK = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, const ::MethodInfo*);
    struct Hook_HMGHOGKEIAK { static constexpr ::std::uintptr_t rva = 0x16E96E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMGHOGKEIAK"; using Fn = Fn_HMGHOGKEIAK; };
    ::System::Void HMGHOGKEIAK(::RPG::Client::PipelineCameraEngine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHDNOGALBJ_HMGHOGKEIAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHDNOGALBJ_HMGHOGKEIAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJEONKIFBGJ = ::FCJECGJKGBA* (*)(void*, const ::MethodInfo*);
    struct Hook_DJEONKIFBGJ { static constexpr ::std::uintptr_t rva = 0x16E967E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJEONKIFBGJ"; using Fn = Fn_DJEONKIFBGJ; };
    ::FCJECGJKGBA* DJEONKIFBGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHDNOGALBJ_DJEONKIFBGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCJECGJKGBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHDNOGALBJ_DJEONKIFBGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAJACIKAEJH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PAJACIKAEJH { static constexpr ::std::uintptr_t rva = 0x16E96F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAJACIKAEJH"; using Fn = Fn_PAJACIKAEJH; };
    ::System::Boolean PAJACIKAEJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHDNOGALBJ_PAJACIKAEJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHDNOGALBJ_PAJACIKAEJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHHDNOGALBJ) == 0x20, "EHHDNOGALBJ size mismatch");
static_assert(offsetof(EHHDNOGALBJ, GJKJMLKIGPM) == 0x10, "EHHDNOGALBJ.GJKJMLKIGPM offset mismatch");
static_assert(offsetof(EHHDNOGALBJ, MNDJEIMOIBA) == 0x18, "EHHDNOGALBJ.MNDJEIMOIBA offset mismatch");
UNITYSDK_DIAG_POP
