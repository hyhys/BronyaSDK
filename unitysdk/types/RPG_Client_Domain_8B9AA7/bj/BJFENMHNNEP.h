#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/lb/LBMCGPOLJHO.h"

#define BJFENMHNNEP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E50A520)
#define BJFENMHNNEP_GET_EXAMID_OFFSET UNITYSDK_OFFSET(0x1E50A500)
#define BJFENMHNNEP_SET_EXAMID_OFFSET UNITYSDK_OFFSET(0x1E50A510)

namespace offsets {
struct BJFENMHNNEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43356u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExamID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E50A520u;
    static constexpr ::std::uintptr_t kRva_get_ExamID = 0x1E50A500u;
    static constexpr ::std::uintptr_t kRva_set_ExamID = 0x1E50A510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJFENMHNNEP_TypeDefinitionIndex = 43356u;
#pragma pack(push, 1)
class BJFENMHNNEP : public ::LBMCGPOLJHO {
public:
    ::System::UInt32 m_ExamID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E50A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJFENMHNNEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJFENMHNNEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExamID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExamID { static constexpr ::std::uintptr_t rva = 0x1E50A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExamID"; using Fn = Fn_get_ExamID; };
    ::System::UInt32 get_ExamID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJFENMHNNEP_GET_EXAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJFENMHNNEP_GET_EXAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExamID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExamID { static constexpr ::std::uintptr_t rva = 0x1E50A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExamID"; using Fn = Fn_set_ExamID; };
    ::System::Void set_ExamID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJFENMHNNEP_SET_EXAMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJFENMHNNEP_SET_EXAMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJFENMHNNEP) == 0x18, "BJFENMHNNEP size mismatch");
static_assert(offsetof(BJFENMHNNEP, m_ExamID_k_u_BackingField) == 0x10, "BJFENMHNNEP.m_ExamID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
