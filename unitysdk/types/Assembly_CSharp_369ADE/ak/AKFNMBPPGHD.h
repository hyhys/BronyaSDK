#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBGNNLOGCLG.h"

#define AKFNMBPPGHD_CTOR_OFFSET UNITYSDK_OFFSET(0x16D26980)
#define AKFNMBPPGHD_OEMMHFALFFL_OFFSET UNITYSDK_OFFSET(0x16D26A10)
#define AKFNMBPPGHD_BANJGKPEGFG_OFFSET UNITYSDK_OFFSET(0x16D26BE0)
#define AKFNMBPPGHD_OHPMNIHBCMB_OFFSET UNITYSDK_OFFSET(0x16D26FB0)
#define AKFNMBPPGHD_HBKNGAJILJG_OFFSET UNITYSDK_OFFSET(0x16D27000)

namespace offsets {
struct AKFNMBPPGHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54631u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPGOEGGJOHM = 0xE0u;
    static constexpr ::std::size_t kField_KJOPNHHEANI = 0xE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D26980u;
    static constexpr ::std::uintptr_t kRva_OEMMHFALFFL = 0x16D26A10u;
    static constexpr int kSlot_OEMMHFALFFL = 14;
    static constexpr ::std::uintptr_t kRva_BANJGKPEGFG = 0x16D26BE0u;
    static constexpr ::std::uintptr_t kRva_OHPMNIHBCMB = 0x16D26FB0u;
    static constexpr int kSlot_OHPMNIHBCMB = 15;
    static constexpr ::std::uintptr_t kRva_HBKNGAJILJG = 0x16D27000u;
    static constexpr int kSlot_HBKNGAJILJG = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKFNMBPPGHD_TypeDefinitionIndex = 54631u;
#pragma pack(push, 1)
class AKFNMBPPGHD : public ::FBGNNLOGCLG {
public:
    ::System::Single HPGOEGGJOHM; // 0xE0
    ::System::Single KJOPNHHEANI; // 0xE4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D26980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKFNMBPPGHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKFNMBPPGHD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEMMHFALFFL = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_OEMMHFALFFL { static constexpr ::std::uintptr_t rva = 0x16D26A10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OEMMHFALFFL"; using Fn = Fn_OEMMHFALFFL; };
    ::System::Boolean OEMMHFALFFL(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKFNMBPPGHD_OEMMHFALFFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKFNMBPPGHD_OEMMHFALFFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OEMMHFALFFL(::UnityEngine::Vector3* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_BANJGKPEGFG = ::System::Void (*)(void*, ::RPG::GameCore::CharacterMotionFlag, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TaskConfig*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BANJGKPEGFG { static constexpr ::std::uintptr_t rva = 0x16D26BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BANJGKPEGFG"; using Fn = Fn_BANJGKPEGFG; };
    ::System::Void BANJGKPEGFG(::RPG::GameCore::CharacterMotionFlag a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::RPG::GameCore::TaskContext* a6, ::RPG::GameCore::TaskConfig* a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, ::System::Single a11, ::System::Single a12, ::System::Boolean a13, ::System::Single a14, ::System::Single a15, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKFNMBPPGHD_BANJGKPEGFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterMotionFlag, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TaskConfig*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKFNMBPPGHD_BANJGKPEGFG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, sdk_method_info);
    }
    using Fn_OHPMNIHBCMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OHPMNIHBCMB { static constexpr ::std::uintptr_t rva = 0x16D26FB0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OHPMNIHBCMB"; using Fn = Fn_OHPMNIHBCMB; };
    ::System::Boolean OHPMNIHBCMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKFNMBPPGHD_OHPMNIHBCMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKFNMBPPGHD_OHPMNIHBCMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OHPMNIHBCMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_HBKNGAJILJG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HBKNGAJILJG { static constexpr ::std::uintptr_t rva = 0x16D27000u; static constexpr int slot = 16; static constexpr ::std::string_view name = "HBKNGAJILJG"; using Fn = Fn_HBKNGAJILJG; };
    ::System::Boolean HBKNGAJILJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKFNMBPPGHD_HBKNGAJILJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKFNMBPPGHD_HBKNGAJILJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HBKNGAJILJG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKFNMBPPGHD) == 0xE8, "AKFNMBPPGHD size mismatch");
static_assert(offsetof(AKFNMBPPGHD, HPGOEGGJOHM) == 0xE0, "AKFNMBPPGHD.HPGOEGGJOHM offset mismatch");
static_assert(offsetof(AKFNMBPPGHD, KJOPNHHEANI) == 0xE4, "AKFNMBPPGHD.KJOPNHHEANI offset mismatch");
UNITYSDK_DIAG_POP
