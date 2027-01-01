#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ic/ICEDIJHDAIA.h"

#define CPAMMPKEOEO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E59C8C0)
#define CPAMMPKEOEO_LBDKFLBEGIP_OFFSET UNITYSDK_OFFSET(0x1E59C730)

namespace offsets {
struct CPAMMPKEOEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38102u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E59C8C0u;
    static constexpr ::std::uintptr_t kRva_LBDKFLBEGIP = 0x1E59C730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPAMMPKEOEO_TypeDefinitionIndex = 38102u;
#pragma pack(push, 1)
class CPAMMPKEOEO : public ::ICEDIJHDAIA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E59C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPAMMPKEOEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPAMMPKEOEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBDKFLBEGIP = ::MLEHLBPAAKM* (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LBDKFLBEGIP { static constexpr ::std::uintptr_t rva = 0x1E59C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDKFLBEGIP"; using Fn = Fn_LBDKFLBEGIP; };
    ::MLEHLBPAAKM* LBDKFLBEGIP(::IJFIHJJPHNA* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPAMMPKEOEO_LBDKFLBEGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLEHLBPAAKM* (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPAMMPKEOEO_LBDKFLBEGIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPAMMPKEOEO) == 0x18, "CPAMMPKEOEO size mismatch");
UNITYSDK_DIAG_POP
