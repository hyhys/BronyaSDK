#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphAimIdentifyType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CKHEMPGDADJ_CTOR_OFFSET UNITYSDK_OFFSET(0xEAA4B20)

namespace offsets {
struct CKHEMPGDADJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63470u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKLDLLOJEFN = 0x10u;
    static constexpr ::std::size_t kField_DBKEGLOJIAG = 0x1Cu;
    static constexpr ::std::size_t kField_BDHPOJCKPIM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAA4B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKHEMPGDADJ_TypeDefinitionIndex = 63470u;
#pragma pack(push, 1)
class CKHEMPGDADJ : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 KKLDLLOJEFN; // 0x10
    ::System::UInt32 DBKEGLOJIAG; // 0x1C
    ::RPG::GameCore::PhotoGraphAimIdentifyType BDHPOJCKPIM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::RPG::GameCore::PhotoGraphAimIdentifyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAA4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::UnityEngine::Vector3 a2, ::RPG::GameCore::PhotoGraphAimIdentifyType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHEMPGDADJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::RPG::GameCore::PhotoGraphAimIdentifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHEMPGDADJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKHEMPGDADJ) == 0x28, "CKHEMPGDADJ size mismatch");
static_assert(offsetof(CKHEMPGDADJ, KKLDLLOJEFN) == 0x10, "CKHEMPGDADJ.KKLDLLOJEFN offset mismatch");
static_assert(offsetof(CKHEMPGDADJ, DBKEGLOJIAG) == 0x1C, "CKHEMPGDADJ.DBKEGLOJIAG offset mismatch");
static_assert(offsetof(CKHEMPGDADJ, BDHPOJCKPIM) == 0x20, "CKHEMPGDADJ.BDHPOJCKPIM offset mismatch");
UNITYSDK_DIAG_POP
