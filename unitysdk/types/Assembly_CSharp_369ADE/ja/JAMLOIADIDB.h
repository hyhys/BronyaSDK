#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAMLOIADIDB_CTOR_OFFSET UNITYSDK_OFFSET(0xBF69630)
#define JAMLOIADIDB_GET_SHOWBG_OFFSET UNITYSDK_OFFSET(0xBF69610)
#define JAMLOIADIDB_SET_SHOWBG_OFFSET UNITYSDK_OFFSET(0xBF69620)

namespace offsets {
struct JAMLOIADIDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83817u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowBg_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF69630u;
    static constexpr ::std::uintptr_t kRva_get_ShowBg = 0xBF69610u;
    static constexpr ::std::uintptr_t kRva_set_ShowBg = 0xBF69620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAMLOIADIDB_TypeDefinitionIndex = 83817u;
#pragma pack(push, 1)
class JAMLOIADIDB : public ::Il2CppObject {
public:
    ::System::Boolean m_ShowBg_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF69630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAMLOIADIDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAMLOIADIDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowBg = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowBg { static constexpr ::std::uintptr_t rva = 0xBF69610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowBg"; using Fn = Fn_get_ShowBg; };
    ::System::Boolean get_ShowBg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAMLOIADIDB_GET_SHOWBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAMLOIADIDB_GET_SHOWBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowBg = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowBg { static constexpr ::std::uintptr_t rva = 0xBF69620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowBg"; using Fn = Fn_set_ShowBg; };
    ::System::Void set_ShowBg(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAMLOIADIDB_SET_SHOWBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAMLOIADIDB_SET_SHOWBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAMLOIADIDB) == 0x18, "JAMLOIADIDB size mismatch");
static_assert(offsetof(JAMLOIADIDB, m_ShowBg_k_u_BackingField) == 0x10, "JAMLOIADIDB.m_ShowBg_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
