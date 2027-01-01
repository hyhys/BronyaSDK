#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define PFCDAPDAHNH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F37EAF0)
#define PFCDAPDAHNH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F37EAC0)
#define PFCDAPDAHNH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F37EB00)

namespace offsets {
struct PFCDAPDAHNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22496u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x18u;
    static constexpr ::std::size_t kField_GMJKHCGCNKA = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_EAMICGDAKCN = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F37EAF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F37EAC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F37EB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFCDAPDAHNH_TypeDefinitionIndex = 22496u;
#pragma pack(push, 1)
class PFCDAPDAHNH : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* IEHPFADHJFD; // 0x18
    ::RPG::GameCore::ChenLingFesTargetConfig* GMJKHCGCNKA; // 0x20
    ::RPG::GameCore::ChenLingFesTargetType HILNFHCPEAD; // 0x28
    ::RPG::GameCore::LittleGameEntityType EAMICGDAKCN; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F37EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFCDAPDAHNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFCDAPDAHNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PFCDAPDAHNH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F37EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PFCDAPDAHNH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFCDAPDAHNH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PFCDAPDAHNH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFCDAPDAHNH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PFCDAPDAHNH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F37EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PFCDAPDAHNH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFCDAPDAHNH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PFCDAPDAHNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFCDAPDAHNH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFCDAPDAHNH) == 0x30, "PFCDAPDAHNH size mismatch");
static_assert(offsetof(PFCDAPDAHNH, IEHPFADHJFD) == 0x18, "PFCDAPDAHNH.IEHPFADHJFD offset mismatch");
static_assert(offsetof(PFCDAPDAHNH, GMJKHCGCNKA) == 0x20, "PFCDAPDAHNH.GMJKHCGCNKA offset mismatch");
static_assert(offsetof(PFCDAPDAHNH, HILNFHCPEAD) == 0x28, "PFCDAPDAHNH.HILNFHCPEAD offset mismatch");
static_assert(offsetof(PFCDAPDAHNH, EAMICGDAKCN) == 0x2C, "PFCDAPDAHNH.EAMICGDAKCN offset mismatch");
UNITYSDK_DIAG_POP
