#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mn/MNFMINCGIDD.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ke/KeyCode.h"

#define IGGKKCNKJOF_CTOR_OFFSET UNITYSDK_OFFSET(0xBD6E260)
#define IGGKKCNKJOF_MAGFIJONJMH_OFFSET UNITYSDK_OFFSET(0xBD6E270)
#define IGGKKCNKJOF_HOPEPDKPBAM_OFFSET UNITYSDK_OFFSET(0xBD6E2C0)

namespace offsets {
struct IGGKKCNKJOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79482u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPFAMGNDMPK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD6E260u;
    static constexpr ::std::uintptr_t kRva_MAGFIJONJMH = 0xBD6E270u;
    static constexpr int kSlot_MAGFIJONJMH = 4;
    static constexpr ::std::uintptr_t kRva_HOPEPDKPBAM = 0xBD6E2C0u;
    static constexpr int kSlot_HOPEPDKPBAM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGGKKCNKJOF_TypeDefinitionIndex = 79482u;
#pragma pack(push, 1)
class IGGKKCNKJOF : public ::MNFMINCGIDD {
public:
    ::UnityEngine::KeyCode KPFAMGNDMPK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD6E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGGKKCNKJOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGGKKCNKJOF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAGFIJONJMH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MAGFIJONJMH { static constexpr ::std::uintptr_t rva = 0xBD6E270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAGFIJONJMH"; using Fn = Fn_MAGFIJONJMH; };
    ::System::Boolean MAGFIJONJMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGGKKCNKJOF_MAGFIJONJMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGGKKCNKJOF_MAGFIJONJMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MAGFIJONJMH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HOPEPDKPBAM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HOPEPDKPBAM { static constexpr ::std::uintptr_t rva = 0xBD6E2C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HOPEPDKPBAM"; using Fn = Fn_HOPEPDKPBAM; };
    ::System::Boolean HOPEPDKPBAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGGKKCNKJOF_HOPEPDKPBAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGGKKCNKJOF_HOPEPDKPBAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HOPEPDKPBAM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGGKKCNKJOF) == 0x20, "IGGKKCNKJOF size mismatch");
static_assert(offsetof(IGGKKCNKJOF, KPFAMGNDMPK) == 0x18, "IGGKKCNKJOF.KPFAMGNDMPK offset mismatch");
UNITYSDK_DIAG_POP
