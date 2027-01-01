#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FOAKKHJBMHJ.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/jk/JKMJGCFCMMC.h"

#define IKDAKCBKFAB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF893D0)
#define IKDAKCBKFAB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF893A0)
#define IKDAKCBKFAB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF893E0)

namespace offsets {
struct IKDAKCBKFAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19037u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOCMHABKLGJ = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF893D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF893A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF893E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKDAKCBKFAB_TypeDefinitionIndex = 19037u;
#pragma pack(push, 1)
class IKDAKCBKFAB : public ::JKMJGCFCMMC {
public:
    ::RPG::GameCore::DynamicFloat* HOCMHABKLGJ; // 0x10
    ::FOAKKHJBMHJ GMPGDEINODK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF893D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKDAKCBKFAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKDAKCBKFAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IKDAKCBKFAB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF893A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IKDAKCBKFAB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKDAKCBKFAB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IKDAKCBKFAB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKDAKCBKFAB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IKDAKCBKFAB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF893E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IKDAKCBKFAB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKDAKCBKFAB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IKDAKCBKFAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKDAKCBKFAB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKDAKCBKFAB) == 0x20, "IKDAKCBKFAB size mismatch");
static_assert(offsetof(IKDAKCBKFAB, HOCMHABKLGJ) == 0x10, "IKDAKCBKFAB.HOCMHABKLGJ offset mismatch");
static_assert(offsetof(IKDAKCBKFAB, GMPGDEINODK) == 0x18, "IKDAKCBKFAB.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
