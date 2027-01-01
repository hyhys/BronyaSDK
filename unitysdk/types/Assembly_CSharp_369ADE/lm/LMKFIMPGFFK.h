#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCFDAHOHJEA.h"

#define LMKFIMPGFFK_CTOR_OFFSET UNITYSDK_OFFSET(0xC797640)
#define LMKFIMPGFFK_CCTOR_OFFSET UNITYSDK_OFFSET(0xC797670)
#define LMKFIMPGFFK_ONBIND_OFFSET UNITYSDK_OFFSET(0xC797200)
#define LMKFIMPGFFK_FKDFBDLNOEK_OFFSET UNITYSDK_OFFSET(0xC7975F0)

namespace offsets {
struct LMKFIMPGFFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74690u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JFCMCPFPDFP = 0x76360u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC797640u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC797670u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC797200u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_FKDFBDLNOEK = 0xC7975F0u;
    static constexpr int kSlot_FKDFBDLNOEK = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMKFIMPGFFK_TypeDefinitionIndex = 74690u;
#pragma pack(push, 1)
class LMKFIMPGFFK : public ::BCFDAHOHJEA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_JFCMCPFPDFP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LMKFIMPGFFK_TypeDefinitionIndex, 0x76360u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC797640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKFIMPGFFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKFIMPGFFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC797670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKFIMPGFFK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKFIMPGFFK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC797200u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKFIMPGFFK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKFIMPGFFK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FKDFBDLNOEK = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FKDFBDLNOEK { static constexpr ::std::uintptr_t rva = 0xC7975F0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "FKDFBDLNOEK"; using Fn = Fn_FKDFBDLNOEK; };
    ::System::Void FKDFBDLNOEK(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKFIMPGFFK_FKDFBDLNOEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKFIMPGFFK_FKDFBDLNOEK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FKDFBDLNOEK(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMKFIMPGFFK) == 0xE8, "LMKFIMPGFFK size mismatch");
UNITYSDK_DIAG_POP
