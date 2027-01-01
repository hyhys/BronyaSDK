#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hc/HCNODPOFADM.h"

#define NIMIGDPOGNN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2BF5F0)
#define NIMIGDPOGNN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2BF580)
#define NIMIGDPOGNN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2BF600)

namespace offsets {
struct NIMIGDPOGNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16722u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2BF5F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2BF580u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2BF600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIMIGDPOGNN_TypeDefinitionIndex = 16722u;
#pragma pack(push, 1)
class NIMIGDPOGNN : public ::HCNODPOFADM {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2BF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMIGDPOGNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMIGDPOGNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NIMIGDPOGNN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2BF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NIMIGDPOGNN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMIGDPOGNN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NIMIGDPOGNN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMIGDPOGNN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NIMIGDPOGNN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2BF600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NIMIGDPOGNN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMIGDPOGNN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NIMIGDPOGNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMIGDPOGNN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIMIGDPOGNN) == 0x10, "NIMIGDPOGNN size mismatch");
UNITYSDK_DIAG_POP
