#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ed/EDHPIGIAOLE__AJINHKGAKEF.h"

#define EDHPIGIAOLE_CLGCOHMHCJE_CTOR_OFFSET UNITYSDK_OFFSET(0x15D06FF0)
#define EDHPIGIAOLE_CLGCOHMHCJE_CLEAR_OFFSET UNITYSDK_OFFSET(0x15D06FA0)

namespace offsets {
struct EDHPIGIAOLE__CLGCOHMHCJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59767u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCAELMDGNNH = 0x78u;
    static constexpr ::std::size_t kField_EGKELMHHEPH = 0x80u;
    static constexpr ::std::size_t kField_NCJHLGEHGLC = 0x88u;
    static constexpr ::std::size_t kField_EIBGEGPABFK = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D06FF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x15D06FA0u;
    static constexpr int kSlot_Clear = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDHPIGIAOLE__CLGCOHMHCJE_TypeDefinitionIndex = 59767u;
#pragma pack(push, 1)
class EDHPIGIAOLE__CLGCOHMHCJE : public ::EDHPIGIAOLE__AJINHKGAKEF {
public:
    ::UnityEngine::Transform* KCAELMDGNNH; // 0x78
    ::UnityEngine::Transform* EGKELMHHEPH; // 0x80
    ::UnityEngine::Transform* NCJHLGEHGLC; // 0x88
    ::System::Single EIBGEGPABFK; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D06FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHPIGIAOLE_CLGCOHMHCJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHPIGIAOLE_CLGCOHMHCJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x15D06FA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHPIGIAOLE_CLGCOHMHCJE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHPIGIAOLE_CLGCOHMHCJE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDHPIGIAOLE__CLGCOHMHCJE) == 0x98, "EDHPIGIAOLE__CLGCOHMHCJE size mismatch");
static_assert(offsetof(EDHPIGIAOLE__CLGCOHMHCJE, KCAELMDGNNH) == 0x78, "EDHPIGIAOLE__CLGCOHMHCJE.KCAELMDGNNH offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__CLGCOHMHCJE, EGKELMHHEPH) == 0x80, "EDHPIGIAOLE__CLGCOHMHCJE.EGKELMHHEPH offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__CLGCOHMHCJE, NCJHLGEHGLC) == 0x88, "EDHPIGIAOLE__CLGCOHMHCJE.NCJHLGEHGLC offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__CLGCOHMHCJE, EIBGEGPABFK) == 0x90, "EDHPIGIAOLE__CLGCOHMHCJE.EIBGEGPABFK offset mismatch");
UNITYSDK_DIAG_POP
