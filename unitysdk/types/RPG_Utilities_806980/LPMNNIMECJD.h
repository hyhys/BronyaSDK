#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sy/SystemLanguage.h"

#define LPMNNIMECJD_CTOR_OFFSET UNITYSDK_OFFSET(0x20DB4AD0)
#define LPMNNIMECJD_SET_OFFSET UNITYSDK_OFFSET(0x20DB4DE0)
#define LPMNNIMECJD_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x20DB3AF0)
#define LPMNNIMECJD_FNPCAPGFMNB_OFFSET UNITYSDK_OFFSET(0x20DB4E40)

namespace offsets {
struct LPMNNIMECJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36905u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DB4AD0u;
    static constexpr ::std::uintptr_t kRva_Set = 0x20DB4DE0u;
    static constexpr int kSlot_Set = 4;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x20DB3AF0u;
    static constexpr ::std::uintptr_t kRva_FNPCAPGFMNB = 0x20DB4E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPMNNIMECJD_TypeDefinitionIndex = 36905u;
#pragma pack(push, 1)
class LPMNNIMECJD : public ::Il2CppObject {
public:
    ::UnityEngine::SystemLanguage AIKAPJELHNK; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DB4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMNNIMECJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMNNIMECJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x20DB4DE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMNNIMECJD_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMNNIMECJD_SET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Set(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MNGGAOFNGIP = ::UnityEngine::SystemLanguage (*)(::AJKLCFNAHBH*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x20DB3AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    static ::UnityEngine::SystemLanguage MNGGAOFNGIP(::AJKLCFNAHBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMNNIMECJD_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SystemLanguage (*)(::AJKLCFNAHBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMNNIMECJD_MNGGAOFNGIP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FNPCAPGFMNB = ::UnityEngine::SystemLanguage (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FNPCAPGFMNB { static constexpr ::std::uintptr_t rva = 0x20DB4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPCAPGFMNB"; using Fn = Fn_FNPCAPGFMNB; };
    ::UnityEngine::SystemLanguage FNPCAPGFMNB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMNNIMECJD_FNPCAPGFMNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SystemLanguage (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMNNIMECJD_FNPCAPGFMNB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPMNNIMECJD) == 0x18, "LPMNNIMECJD size mismatch");
static_assert(offsetof(LPMNNIMECJD, AIKAPJELHNK) == 0x10, "LPMNNIMECJD.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
