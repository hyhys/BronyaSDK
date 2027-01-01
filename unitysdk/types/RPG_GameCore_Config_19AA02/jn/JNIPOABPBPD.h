#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define JNIPOABPBPD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0CD8C0)
#define JNIPOABPBPD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0CD890)
#define JNIPOABPBPD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0CD8D0)

namespace offsets {
struct JNIPOABPBPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22920u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0CD8C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0CD890u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0CD8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNIPOABPBPD_TypeDefinitionIndex = 22920u;
#pragma pack(push, 1)
class JNIPOABPBPD : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 FCGFFAJIBKA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0CD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIPOABPBPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIPOABPBPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JNIPOABPBPD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0CD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JNIPOABPBPD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIPOABPBPD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JNIPOABPBPD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIPOABPBPD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JNIPOABPBPD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0CD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JNIPOABPBPD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIPOABPBPD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JNIPOABPBPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIPOABPBPD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNIPOABPBPD) == 0x20, "JNIPOABPBPD size mismatch");
static_assert(offsetof(JNIPOABPBPD, FCGFFAJIBKA) == 0x18, "JNIPOABPBPD.FCGFFAJIBKA offset mismatch");
UNITYSDK_DIAG_POP
