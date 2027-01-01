#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define GAPCGKILMNN_CTOR_OFFSET UNITYSDK_OFFSET(0x173781F0)
#define GAPCGKILMNN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17377FA0)
#define GAPCGKILMNN_NDKIMFFNEDA_OFFSET UNITYSDK_OFFSET(0x17378100)

namespace offsets {
struct GAPCGKILMNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49365u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DILGJEAEKGL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173781F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17377FA0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_NDKIMFFNEDA = 0x17378100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAPCGKILMNN_TypeDefinitionIndex = 49365u;
#pragma pack(push, 1)
class GAPCGKILMNN : public ::RPG::Client::TABehaviorBase {
public:
    ::WaveFloatingProxy* DILGJEAEKGL; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173781F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAPCGKILMNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAPCGKILMNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17377FA0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAPCGKILMNN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAPCGKILMNN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_NDKIMFFNEDA = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_NDKIMFFNEDA { static constexpr ::std::uintptr_t rva = 0x17378100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDKIMFFNEDA"; using Fn = Fn_NDKIMFFNEDA; };
    ::UnityEngine::Vector4 NDKIMFFNEDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAPCGKILMNN_NDKIMFFNEDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAPCGKILMNN_NDKIMFFNEDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAPCGKILMNN) == 0x40, "GAPCGKILMNN size mismatch");
static_assert(offsetof(GAPCGKILMNN, DILGJEAEKGL) == 0x38, "GAPCGKILMNN.DILGJEAEKGL offset mismatch");
UNITYSDK_DIAG_POP
