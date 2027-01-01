#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChenLingCameraType.h"

#define JEMCLEGNBCP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCF540)

namespace offsets {
struct JEMCLEGNBCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45509u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMNHLOMKCIF = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::size_t kField_IJCDEINGADN = 0x1Cu;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBCF540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEMCLEGNBCP_TypeDefinitionIndex = 45509u;
#pragma pack(push, 1)
class JEMCLEGNBCP : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* HMNHLOMKCIF; // 0x10
    ::RPG::Client::LittleGame::ChenLing::ChenLingCameraType GMPGDEINODK; // 0x18
    ::System::Boolean IJCDEINGADN; // 0x1C
    ::System::Boolean CAGCHKJHMPD; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBCF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEMCLEGNBCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEMCLEGNBCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEMCLEGNBCP) == 0x20, "JEMCLEGNBCP size mismatch");
static_assert(offsetof(JEMCLEGNBCP, HMNHLOMKCIF) == 0x10, "JEMCLEGNBCP.HMNHLOMKCIF offset mismatch");
static_assert(offsetof(JEMCLEGNBCP, GMPGDEINODK) == 0x18, "JEMCLEGNBCP.GMPGDEINODK offset mismatch");
static_assert(offsetof(JEMCLEGNBCP, IJCDEINGADN) == 0x1C, "JEMCLEGNBCP.IJCDEINGADN offset mismatch");
static_assert(offsetof(JEMCLEGNBCP, CAGCHKJHMPD) == 0x1D, "JEMCLEGNBCP.CAGCHKJHMPD offset mismatch");
UNITYSDK_DIAG_POP
