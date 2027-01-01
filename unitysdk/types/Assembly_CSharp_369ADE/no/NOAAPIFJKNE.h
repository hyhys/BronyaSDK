#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOAAPIFJKNE_CTOR_OFFSET UNITYSDK_OFFSET(0xCD87450)
#define NOAAPIFJKNE_GET_ISPRVBATTLEWIN_OFFSET UNITYSDK_OFFSET(0xCD87430)
#define NOAAPIFJKNE_SET_ISPRVBATTLEWIN_OFFSET UNITYSDK_OFFSET(0xCD87440)

namespace offsets {
struct NOAAPIFJKNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78610u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsPrvBattleWin_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD87450u;
    static constexpr ::std::uintptr_t kRva_get_IsPrvBattleWin = 0xCD87430u;
    static constexpr ::std::uintptr_t kRva_set_IsPrvBattleWin = 0xCD87440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOAAPIFJKNE_TypeDefinitionIndex = 78610u;
#pragma pack(push, 1)
class NOAAPIFJKNE : public ::Il2CppObject {
public:
    ::System::Boolean m_IsPrvBattleWin_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD87450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOAAPIFJKNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOAAPIFJKNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPrvBattleWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPrvBattleWin { static constexpr ::std::uintptr_t rva = 0xCD87430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPrvBattleWin"; using Fn = Fn_get_IsPrvBattleWin; };
    ::System::Boolean get_IsPrvBattleWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOAAPIFJKNE_GET_ISPRVBATTLEWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOAAPIFJKNE_GET_ISPRVBATTLEWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPrvBattleWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPrvBattleWin { static constexpr ::std::uintptr_t rva = 0xCD87440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPrvBattleWin"; using Fn = Fn_set_IsPrvBattleWin; };
    ::System::Void set_IsPrvBattleWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOAAPIFJKNE_SET_ISPRVBATTLEWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOAAPIFJKNE_SET_ISPRVBATTLEWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOAAPIFJKNE) == 0x18, "NOAAPIFJKNE size mismatch");
static_assert(offsetof(NOAAPIFJKNE, m_IsPrvBattleWin_k_u_BackingField) == 0x10, "NOAAPIFJKNE.m_IsPrvBattleWin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
