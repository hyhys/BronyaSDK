#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOLNANMMACH_CTOR_OFFSET UNITYSDK_OFFSET(0xC50A480)
#define KOLNANMMACH_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0xC509AD0)
#define KOLNANMMACH_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xC50A010)
#define KOLNANMMACH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC50A2C0)

namespace offsets {
struct KOLNANMMACH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63077u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEEPDDMNLCH = 0x10u;
    static constexpr ::std::size_t kField_HEKJKJLBPDB = 0x18u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC50A480u;
    static constexpr ::std::uintptr_t kRva_BGOMKDMBLKK = 0xC509AD0u;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0xC50A010u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC50A2C0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOLNANMMACH_TypeDefinitionIndex = 63077u;
#pragma pack(push, 1)
class KOLNANMMACH : public ::Il2CppObject {
public:
    using CCCGLEGHIIL = ::KOLNANMMACH__CCCGLEGHIIL;
    using CKBHIIKJHCP = ::KOLNANMMACH__CKBHIIKJHCP;
    ::Il2CppDictionary<::UnityEngine::Rendering::VolumeProxy*, ::KOLNANMMACH__CCCGLEGHIIL*>* MEEPDDMNLCH; // 0x10
    ::Il2CppObject* HEKJKJLBPDB; // 0x18
    ::System::Boolean GFAMGLFOMGI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC50A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLNANMMACH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLNANMMACH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGOMKDMBLKK = ::System::IDisposable* (*)(void*, ::UnityEngine::Rendering::VolumeProxy*, ::NFJIADFIJKO*, ::RPG::Client::PPEffectManager*, const ::MethodInfo*);
    struct Hook_BGOMKDMBLKK { static constexpr ::std::uintptr_t rva = 0xC509AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGOMKDMBLKK"; using Fn = Fn_BGOMKDMBLKK; };
    ::System::IDisposable* BGOMKDMBLKK(::UnityEngine::Rendering::VolumeProxy* a1, ::NFJIADFIJKO* a2, ::RPG::Client::PPEffectManager* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLNANMMACH_BGOMKDMBLKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::UnityEngine::Rendering::VolumeProxy*, ::NFJIADFIJKO*, ::RPG::Client::PPEffectManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLNANMMACH_BGOMKDMBLKK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(void*, ::KOLNANMMACH__CKBHIIKJHCP*, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0xC50A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    ::System::Void GPLLONMEDAC(::KOLNANMMACH__CKBHIIKJHCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLNANMMACH_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOLNANMMACH__CKBHIIKJHCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLNANMMACH_GPLLONMEDAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC50A2C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLNANMMACH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLNANMMACH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOLNANMMACH) == 0x28, "KOLNANMMACH size mismatch");
static_assert(offsetof(KOLNANMMACH, MEEPDDMNLCH) == 0x10, "KOLNANMMACH.MEEPDDMNLCH offset mismatch");
static_assert(offsetof(KOLNANMMACH, HEKJKJLBPDB) == 0x18, "KOLNANMMACH.HEKJKJLBPDB offset mismatch");
static_assert(offsetof(KOLNANMMACH, GFAMGLFOMGI) == 0x20, "KOLNANMMACH.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
