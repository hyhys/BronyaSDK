#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ha/HAFJLNJDEGI__PhotoGraphSwipeCameraState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNAMFHKBIGF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define HAFJLNJDEGI_CTOR_OFFSET UNITYSDK_OFFSET(0x17622F40)
#define HAFJLNJDEGI_JIIEAOKKFIM_OFFSET UNITYSDK_OFFSET(0x17622270)
#define HAFJLNJDEGI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x17622A10)
#define HAFJLNJDEGI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17622ED0)
#define HAFJLNJDEGI_HFPLENGJJNM_OFFSET UNITYSDK_OFFSET(0x176227B0)
#define HAFJLNJDEGI_HOMPLOIMPAI_OFFSET UNITYSDK_OFFSET(0x17622720)

namespace offsets {
struct HAFJLNJDEGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72833u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBDLEALMLDJ = 0x60u;
    static constexpr ::std::size_t kField_CAPHPDMLOMI = 0x68u;
    static constexpr ::std::size_t kField_MGFPKGIOKEN = 0x70u;
    static constexpr ::std::size_t kField_MPNAHKOANLI = 0x80u;
    static constexpr ::std::size_t kField_FPMMGOGGDPA = 0x84u;
    static constexpr ::std::size_t kField_JMLLKDLMODM = 0x8Cu;
    static constexpr ::std::size_t kField_MNOKAIAOCPH = 0x94u;
    static constexpr ::std::size_t kField_EEHMPHBHMDK = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17622F40u;
    static constexpr ::std::uintptr_t kRva_JIIEAOKKFIM = 0x17622270u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x17622A10u;
    static constexpr int kSlot_PAGKOAEOLKA = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17622ED0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_HFPLENGJJNM = 0x176227B0u;
    static constexpr ::std::uintptr_t kRva_HOMPLOIMPAI = 0x17622720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAFJLNJDEGI_TypeDefinitionIndex = 72833u;
#pragma pack(push, 1)
class HAFJLNJDEGI : public ::JNAMFHKBIGF {
public:
    using PhotoGraphSwipeCameraState = ::HAFJLNJDEGI__PhotoGraphSwipeCameraState;
    ::NKDJJJCBAFF* JBDLEALMLDJ; // 0x60
    ::Il2CppArray<::UnityEngine::Vector3>* CAPHPDMLOMI; // 0x68
    ::UnityEngine::Quaternion MGFPKGIOKEN; // 0x70
    ::HAFJLNJDEGI__PhotoGraphSwipeCameraState MPNAHKOANLI; // 0x80
    ::UnityEngine::Vector2 FPMMGOGGDPA; // 0x84
    ::UnityEngine::Vector2 JMLLKDLMODM; // 0x8C
    ::System::Single MNOKAIAOCPH; // 0x94
    ::System::Single EEHMPHBHMDK; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17622F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAFJLNJDEGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAFJLNJDEGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIIEAOKKFIM = ::System::Void (*)(void*, ::NKDJJJCBAFF*, const ::MethodInfo*);
    struct Hook_JIIEAOKKFIM { static constexpr ::std::uintptr_t rva = 0x17622270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIIEAOKKFIM"; using Fn = Fn_JIIEAOKKFIM; };
    ::System::Void JIIEAOKKFIM(::NKDJJJCBAFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAFJLNJDEGI_JIIEAOKKFIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKDJJJCBAFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAFJLNJDEGI_JIIEAOKKFIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x17622A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::Cinemachine::CameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAFJLNJDEGI_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAFJLNJDEGI_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::Cinemachine::CameraState* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17622ED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAFJLNJDEGI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAFJLNJDEGI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HFPLENGJJNM = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_HFPLENGJJNM { static constexpr ::std::uintptr_t rva = 0x176227B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFPLENGJJNM"; using Fn = Fn_HFPLENGJJNM; };
    ::System::Void HFPLENGJJNM(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAFJLNJDEGI_HFPLENGJJNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAFJLNJDEGI_HFPLENGJJNM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOMPLOIMPAI = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_HOMPLOIMPAI { static constexpr ::std::uintptr_t rva = 0x17622720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOMPLOIMPAI"; using Fn = Fn_HOMPLOIMPAI; };
    ::System::Boolean HOMPLOIMPAI(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAFJLNJDEGI_HOMPLOIMPAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAFJLNJDEGI_HOMPLOIMPAI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAFJLNJDEGI) == 0xA0, "HAFJLNJDEGI size mismatch");
static_assert(offsetof(HAFJLNJDEGI, JBDLEALMLDJ) == 0x60, "HAFJLNJDEGI.JBDLEALMLDJ offset mismatch");
static_assert(offsetof(HAFJLNJDEGI, CAPHPDMLOMI) == 0x68, "HAFJLNJDEGI.CAPHPDMLOMI offset mismatch");
static_assert(offsetof(HAFJLNJDEGI, MGFPKGIOKEN) == 0x70, "HAFJLNJDEGI.MGFPKGIOKEN offset mismatch");
static_assert(offsetof(HAFJLNJDEGI, MPNAHKOANLI) == 0x80, "HAFJLNJDEGI.MPNAHKOANLI offset mismatch");
static_assert(offsetof(HAFJLNJDEGI, FPMMGOGGDPA) == 0x84, "HAFJLNJDEGI.FPMMGOGGDPA offset mismatch");
static_assert(offsetof(HAFJLNJDEGI, JMLLKDLMODM) == 0x8C, "HAFJLNJDEGI.JMLLKDLMODM offset mismatch");
static_assert(offsetof(HAFJLNJDEGI, MNOKAIAOCPH) == 0x94, "HAFJLNJDEGI.MNOKAIAOCPH offset mismatch");
static_assert(offsetof(HAFJLNJDEGI, EEHMPHBHMDK) == 0x98, "HAFJLNJDEGI.EEHMPHBHMDK offset mismatch");
UNITYSDK_DIAG_POP
