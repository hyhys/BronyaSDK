#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExVoicePool.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExWaveVoicePool__Config.h"

#define CRIWARE_CRIATOMEXWAVEVOICEPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x17E3F300)
#define CRIWARE_CRIATOMEXWAVEVOICEPOOL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17E3F4A0)
#define CRIWARE_CRIATOMEXWAVEVOICEPOOL_SETDEFAULTCONFIGFORWAVEVOICEPOOL_OFFSET UNITYSDK_OFFSET(0x17E3F1E0)
#define CRIWARE_CRIATOMEXWAVEVOICEPOOL_CRIATOMEXVOICEPOOL_ALLOCATEWAVEVOICEPOOL_OFFSET UNITYSDK_OFFSET(0x17E3F380)
#define CRIWARE_CRIATOMEXWAVEVOICEPOOL_CRIWAREEDDDA553_OFFSET UNITYSDK_OFFSET(0x17E3F1F0)

namespace CriWare {
namespace offsets {
struct CriAtomExWaveVoicePool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41714u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E3F300u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17E3F4A0u;
    static constexpr ::std::uintptr_t kRva_SetDefaultConfigForWaveVoicePool = 0x17E3F1E0u;
    static constexpr ::std::uintptr_t kRva_criAtomExVoicePool_AllocateWaveVoicePool = 0x17E3F380u;
    static constexpr ::std::uintptr_t kRva_CRIWAREEDDDA553 = 0x17E3F1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExWaveVoicePool_TypeDefinitionIndex = 41714u;
#pragma pack(push, 1)
class CriAtomExWaveVoicePool : public ::CriWare::CriAtomExVoicePool {
public:
    using Config = ::CriWare::CriAtomExWaveVoicePool__Config;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CriWare::CriAtomExWaveVoicePool__Config, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E3F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CriWare::CriAtomExWaveVoicePool__Config a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXWAVEVOICEPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExWaveVoicePool__Config, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXWAVEVOICEPOOL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17E3F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXWAVEVOICEPOOL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXWAVEVOICEPOOL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetDefaultConfigForWaveVoicePool = ::System::Void (*)(::CriWare::CriAtomExWaveVoicePool__Config*, const ::MethodInfo*);
    struct Hook_SetDefaultConfigForWaveVoicePool { static constexpr ::std::uintptr_t rva = 0x17E3F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultConfigForWaveVoicePool"; using Fn = Fn_SetDefaultConfigForWaveVoicePool; };
    static ::System::Void SetDefaultConfigForWaveVoicePool(::CriWare::CriAtomExWaveVoicePool__Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXWAVEVOICEPOOL_SETDEFAULTCONFIGFORWAVEVOICEPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExWaveVoicePool__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXWAVEVOICEPOOL_SETDEFAULTCONFIGFORWAVEVOICEPOOL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExVoicePool_AllocateWaveVoicePool = ::System::IntPtr (*)(::CriWare::CriAtomExWaveVoicePool__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExVoicePool_AllocateWaveVoicePool { static constexpr ::std::uintptr_t rva = 0x17E3F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExVoicePool_AllocateWaveVoicePool"; using Fn = Fn_criAtomExVoicePool_AllocateWaveVoicePool; };
    static ::System::IntPtr criAtomExVoicePool_AllocateWaveVoicePool(::CriWare::CriAtomExWaveVoicePool__Config* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXWAVEVOICEPOOL_CRIATOMEXVOICEPOOL_ALLOCATEWAVEVOICEPOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::CriWare::CriAtomExWaveVoicePool__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXWAVEVOICEPOOL_CRIATOMEXVOICEPOOL_ALLOCATEWAVEVOICEPOOL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWAREEDDDA553 = ::System::Void (*)(::CriWare::CriAtomExWaveVoicePool__Config*, const ::MethodInfo*);
    struct Hook_CRIWAREEDDDA553 { static constexpr ::std::uintptr_t rva = 0x17E3F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREEDDDA553"; using Fn = Fn_CRIWAREEDDDA553; };
    static ::System::Void CRIWAREEDDDA553(::CriWare::CriAtomExWaveVoicePool__Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXWAVEVOICEPOOL_CRIWAREEDDDA553_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExWaveVoicePool__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXWAVEVOICEPOOL_CRIWAREEDDDA553_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExWaveVoicePool) == 0x38, "CriAtomExWaveVoicePool size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
