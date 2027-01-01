#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJAMGMFMBLL_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED4FA0)
#define EJAMGMFMBLL_GET_MAZEBUFFID_OFFSET UNITYSDK_OFFSET(0x16ED4F60)
#define EJAMGMFMBLL_SET_MAZEBUFFID_OFFSET UNITYSDK_OFFSET(0x16ED4F70)
#define EJAMGMFMBLL_GET_ISDEEPBUFF_OFFSET UNITYSDK_OFFSET(0x16ED4F80)
#define EJAMGMFMBLL_SET_ISDEEPBUFF_OFFSET UNITYSDK_OFFSET(0x16ED4F90)

namespace offsets {
struct EJAMGMFMBLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85725u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MazeBuffID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsDeepBuff_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED4FA0u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffID = 0x16ED4F60u;
    static constexpr ::std::uintptr_t kRva_set_MazeBuffID = 0x16ED4F70u;
    static constexpr ::std::uintptr_t kRva_get_IsDeepBuff = 0x16ED4F80u;
    static constexpr ::std::uintptr_t kRva_set_IsDeepBuff = 0x16ED4F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJAMGMFMBLL_TypeDefinitionIndex = 85725u;
#pragma pack(push, 1)
class EJAMGMFMBLL : public ::Il2CppObject {
public:
    ::System::UInt32 m_MazeBuffID_k_u_BackingField; // 0x10
    ::System::Boolean m_IsDeepBuff_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJAMGMFMBLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJAMGMFMBLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffID { static constexpr ::std::uintptr_t rva = 0x16ED4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffID"; using Fn = Fn_get_MazeBuffID; };
    ::System::UInt32 get_MazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJAMGMFMBLL_GET_MAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJAMGMFMBLL_GET_MAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MazeBuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MazeBuffID { static constexpr ::std::uintptr_t rva = 0x16ED4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MazeBuffID"; using Fn = Fn_set_MazeBuffID; };
    ::System::Void set_MazeBuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJAMGMFMBLL_SET_MAZEBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJAMGMFMBLL_SET_MAZEBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDeepBuff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDeepBuff { static constexpr ::std::uintptr_t rva = 0x16ED4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeepBuff"; using Fn = Fn_get_IsDeepBuff; };
    ::System::Boolean get_IsDeepBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJAMGMFMBLL_GET_ISDEEPBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJAMGMFMBLL_GET_ISDEEPBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDeepBuff = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDeepBuff { static constexpr ::std::uintptr_t rva = 0x16ED4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDeepBuff"; using Fn = Fn_set_IsDeepBuff; };
    ::System::Void set_IsDeepBuff(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJAMGMFMBLL_SET_ISDEEPBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJAMGMFMBLL_SET_ISDEEPBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJAMGMFMBLL) == 0x18, "EJAMGMFMBLL size mismatch");
static_assert(offsetof(EJAMGMFMBLL, m_MazeBuffID_k_u_BackingField) == 0x10, "EJAMGMFMBLL.m_MazeBuffID_k_u_BackingField offset mismatch");
static_assert(offsetof(EJAMGMFMBLL, m_IsDeepBuff_k_u_BackingField) == 0x14, "EJAMGMFMBLL.m_IsDeepBuff_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
