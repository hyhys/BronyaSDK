#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pb/PBFICKNEGLB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pp/PPGNDHAAJDO.h"

#define MLGCFIPGNCI_CTOR_OFFSET UNITYSDK_OFFSET(0xC9FB2A0)
#define MLGCFIPGNCI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC9FB1A0)
#define MLGCFIPGNCI_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xC9FB2C0)

namespace offsets {
struct MLGCFIPGNCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76860u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9FB2A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC9FB1A0u;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0xC9FB2C0u;
    static constexpr int kSlot_StartWithTarget = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLGCFIPGNCI_TypeDefinitionIndex = 76860u;
#pragma pack(push, 1)
class MLGCFIPGNCI : public ::PPGNDHAAJDO {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9FB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLGCFIPGNCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLGCFIPGNCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MLGCFIPGNCI* (*)(::System::Single, ::PBFICKNEGLB, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC9FB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MLGCFIPGNCI* BPLPBPMEODA(::System::Single a1, ::PBFICKNEGLB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLGCFIPGNCI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLGCFIPGNCI* (*)(::System::Single, ::PBFICKNEGLB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLGCFIPGNCI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0xC9FB2C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLGCFIPGNCI_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLGCFIPGNCI_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLGCFIPGNCI) == 0x78, "MLGCFIPGNCI size mismatch");
UNITYSDK_DIAG_POP
