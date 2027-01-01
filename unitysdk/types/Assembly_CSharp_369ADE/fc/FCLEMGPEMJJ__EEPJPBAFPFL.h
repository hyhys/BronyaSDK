#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCLEMGPEMJJ_EEPJPBAFPFL_CTOR_OFFSET UNITYSDK_OFFSET(0x17105920)
#define FCLEMGPEMJJ_EEPJPBAFPFL_GET_CHIPID_OFFSET UNITYSDK_OFFSET(0x17105900)
#define FCLEMGPEMJJ_EEPJPBAFPFL_SET_CHIPID_OFFSET UNITYSDK_OFFSET(0x17105910)

namespace offsets {
struct FCLEMGPEMJJ__EEPJPBAFPFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84153u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChipID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17105920u;
    static constexpr ::std::uintptr_t kRva_get_ChipID = 0x17105900u;
    static constexpr ::std::uintptr_t kRva_set_ChipID = 0x17105910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCLEMGPEMJJ__EEPJPBAFPFL_TypeDefinitionIndex = 84153u;
#pragma pack(push, 1)
class FCLEMGPEMJJ__EEPJPBAFPFL : public ::Il2CppObject {
public:
    ::System::UInt32 m_ChipID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17105920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLEMGPEMJJ_EEPJPBAFPFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLEMGPEMJJ_EEPJPBAFPFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChipID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChipID { static constexpr ::std::uintptr_t rva = 0x17105900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChipID"; using Fn = Fn_get_ChipID; };
    ::System::UInt32 get_ChipID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLEMGPEMJJ_EEPJPBAFPFL_GET_CHIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLEMGPEMJJ_EEPJPBAFPFL_GET_CHIPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChipID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChipID { static constexpr ::std::uintptr_t rva = 0x17105910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChipID"; using Fn = Fn_set_ChipID; };
    ::System::Void set_ChipID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLEMGPEMJJ_EEPJPBAFPFL_SET_CHIPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLEMGPEMJJ_EEPJPBAFPFL_SET_CHIPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCLEMGPEMJJ__EEPJPBAFPFL) == 0x18, "FCLEMGPEMJJ__EEPJPBAFPFL size mismatch");
static_assert(offsetof(FCLEMGPEMJJ__EEPJPBAFPFL, m_ChipID_k_u_BackingField) == 0x10, "FCLEMGPEMJJ__EEPJPBAFPFL.m_ChipID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
