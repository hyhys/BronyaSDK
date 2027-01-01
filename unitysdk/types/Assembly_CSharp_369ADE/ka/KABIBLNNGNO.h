#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNAIELOHEFF.h"

#define KABIBLNNGNO_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F0EC0)
#define KABIBLNNGNO_MEOIADCCMAK_OFFSET UNITYSDK_OFFSET(0xC1F1040)
#define KABIBLNNGNO_MJDGLDPCBOG_OFFSET UNITYSDK_OFFSET(0xC1F10F0)
#define KABIBLNNGNO_EOFLNMDNGNI_OFFSET UNITYSDK_OFFSET(0xC1F1170)

namespace offsets {
struct KABIBLNNGNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78591u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F0EC0u;
    static constexpr ::std::uintptr_t kRva_MEOIADCCMAK = 0xC1F1040u;
    static constexpr int kSlot_MEOIADCCMAK = 14;
    static constexpr ::std::uintptr_t kRva_MJDGLDPCBOG = 0xC1F10F0u;
    static constexpr int kSlot_MJDGLDPCBOG = 15;
    static constexpr ::std::uintptr_t kRva_EOFLNMDNGNI = 0xC1F1170u;
    static constexpr int kSlot_EOFLNMDNGNI = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KABIBLNNGNO_TypeDefinitionIndex = 78591u;
#pragma pack(push, 1)
class KABIBLNNGNO : public ::BNAIELOHEFF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::SwordTrainingEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KABIBLNNGNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KABIBLNNGNO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEOIADCCMAK = ::System::UInt32 (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MEOIADCCMAK { static constexpr ::std::uintptr_t rva = 0xC1F1040u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MEOIADCCMAK"; using Fn = Fn_MEOIADCCMAK; };
    ::System::UInt32 MEOIADCCMAK(::RPG::Client::SwordTrainingStatusChangeInfo* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KABIBLNNGNO_MEOIADCCMAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KABIBLNNGNO_MEOIADCCMAK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_MEOIADCCMAK(::RPG::Client::SwordTrainingStatusChangeInfo* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_MJDGLDPCBOG = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MJDGLDPCBOG { static constexpr ::std::uintptr_t rva = 0xC1F10F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "MJDGLDPCBOG"; using Fn = Fn_MJDGLDPCBOG; };
    ::System::UInt32 MJDGLDPCBOG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KABIBLNNGNO_MJDGLDPCBOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KABIBLNNGNO_MJDGLDPCBOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_MJDGLDPCBOG(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_EOFLNMDNGNI = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EOFLNMDNGNI { static constexpr ::std::uintptr_t rva = 0xC1F1170u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EOFLNMDNGNI"; using Fn = Fn_EOFLNMDNGNI; };
    ::System::UInt32 EOFLNMDNGNI(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KABIBLNNGNO_EOFLNMDNGNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KABIBLNNGNO_EOFLNMDNGNI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_EOFLNMDNGNI(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KABIBLNNGNO) == 0x28, "KABIBLNNGNO size mismatch");
UNITYSDK_DIAG_POP
