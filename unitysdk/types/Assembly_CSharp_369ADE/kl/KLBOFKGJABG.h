#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KLBOFKGJABG_CTOR_OFFSET UNITYSDK_OFFSET(0xC42AD90)
#define KLBOFKGJABG_MGNMILDDCHB_OFFSET UNITYSDK_OFFSET(0xC42ADD0)
#define KLBOFKGJABG_GPGKDIPNIFL_OFFSET UNITYSDK_OFFSET(0xC42AED0)
#define KLBOFKGJABG_BPDIGKDIJKN_OFFSET UNITYSDK_OFFSET(0xC42AF60)

namespace offsets {
struct KLBOFKGJABG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54324u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJOOHOPBAJJ = 0x10u;
    static constexpr ::std::size_t kField_MBCACNKDMFG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC42AD90u;
    static constexpr ::std::uintptr_t kRva_MGNMILDDCHB = 0xC42ADD0u;
    static constexpr ::std::uintptr_t kRva_GPGKDIPNIFL = 0xC42AED0u;
    static constexpr ::std::uintptr_t kRva_BPDIGKDIJKN = 0xC42AF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLBOFKGJABG_TypeDefinitionIndex = 54324u;
#pragma pack(push, 1)
class KLBOFKGJABG : public ::Il2CppObject {
public:
    ::Il2CppList<::IKCABGHHMOB*>* LJOOHOPBAJJ; // 0x10
    ::System::UInt64 MBCACNKDMFG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC42AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBOFKGJABG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBOFKGJABG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGNMILDDCHB = ::System::Void (*)(void*, ::System::UInt64, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MGNMILDDCHB { static constexpr ::std::uintptr_t rva = 0xC42ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGNMILDDCHB"; using Fn = Fn_MGNMILDDCHB; };
    ::System::Void MGNMILDDCHB(::System::UInt64 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBOFKGJABG_MGNMILDDCHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBOFKGJABG_MGNMILDDCHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPGKDIPNIFL = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GPGKDIPNIFL { static constexpr ::std::uintptr_t rva = 0xC42AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPGKDIPNIFL"; using Fn = Fn_GPGKDIPNIFL; };
    ::System::Void GPGKDIPNIFL(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBOFKGJABG_GPGKDIPNIFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBOFKGJABG_GPGKDIPNIFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPDIGKDIJKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPDIGKDIJKN { static constexpr ::std::uintptr_t rva = 0xC42AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDIGKDIJKN"; using Fn = Fn_BPDIGKDIJKN; };
    ::System::Boolean BPDIGKDIJKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBOFKGJABG_BPDIGKDIJKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBOFKGJABG_BPDIGKDIJKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLBOFKGJABG) == 0x20, "KLBOFKGJABG size mismatch");
static_assert(offsetof(KLBOFKGJABG, LJOOHOPBAJJ) == 0x10, "KLBOFKGJABG.LJOOHOPBAJJ offset mismatch");
static_assert(offsetof(KLBOFKGJABG, MBCACNKDMFG) == 0x18, "KLBOFKGJABG.MBCACNKDMFG offset mismatch");
UNITYSDK_DIAG_POP
