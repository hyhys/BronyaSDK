#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jc/JCEMKEPNKEH.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define GBLCODHOIGG_CTOR_OFFSET UNITYSDK_OFFSET(0x173CBCA0)
#define GBLCODHOIGG_GET_MAINMISSIONID_OFFSET UNITYSDK_OFFSET(0x173CBDA0)
#define GBLCODHOIGG_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x173CBDB0)

namespace offsets {
struct GBLCODHOIGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69288u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainMissionID_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_Retcode_k_u_BackingField = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CBCA0u;
    static constexpr ::std::uintptr_t kRva_get_MainMissionID = 0x173CBDA0u;
    static constexpr ::std::uintptr_t kRva_get_Retcode = 0x173CBDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBLCODHOIGG_TypeDefinitionIndex = 69288u;
#pragma pack(push, 1)
class GBLCODHOIGG : public ::System::Exception {
public:
    ::System::UInt32 m_MainMissionID_k_u_BackingField; // 0x88
    ::JCEMKEPNKEH m_Retcode_k_u_BackingField; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::JCEMKEPNKEH, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::JCEMKEPNKEH a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCODHOIGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JCEMKEPNKEH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCODHOIGG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionID { static constexpr ::std::uintptr_t rva = 0x173CBDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMissionID"; using Fn = Fn_get_MainMissionID; };
    ::System::UInt32 get_MainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCODHOIGG_GET_MAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCODHOIGG_GET_MAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Retcode = ::JCEMKEPNKEH (*)(void*, const ::MethodInfo*);
    struct Hook_get_Retcode { static constexpr ::std::uintptr_t rva = 0x173CBDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Retcode"; using Fn = Fn_get_Retcode; };
    ::JCEMKEPNKEH get_Retcode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCODHOIGG_GET_RETCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JCEMKEPNKEH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCODHOIGG_GET_RETCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBLCODHOIGG) == 0x90, "GBLCODHOIGG size mismatch");
static_assert(offsetof(GBLCODHOIGG, m_MainMissionID_k_u_BackingField) == 0x88, "GBLCODHOIGG.m_MainMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GBLCODHOIGG, m_Retcode_k_u_BackingField) == 0x8C, "GBLCODHOIGG.m_Retcode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
