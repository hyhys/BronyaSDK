#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGAGNDEHIOI.h"

#define PFIOPFOEHJH_CTOR_OFFSET UNITYSDK_OFFSET(0xD347480)
#define PFIOPFOEHJH_ONBIND_OFFSET UNITYSDK_OFFSET(0xD3473C0)
#define PFIOPFOEHJH_FIADDJLKIGB_OFFSET UNITYSDK_OFFSET(0xD347420)

namespace offsets {
struct PFIOPFOEHJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74621u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAMNINMDENK = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD347480u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD3473C0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_FIADDJLKIGB = 0xD347420u;
    static constexpr int kSlot_FIADDJLKIGB = 38;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFIOPFOEHJH_TypeDefinitionIndex = 74621u;
#pragma pack(push, 1)
class PFIOPFOEHJH : public ::AGAGNDEHIOI {
public:
    ::EHGIBDJKDFH* MAMNINMDENK; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD347480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFIOPFOEHJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFIOPFOEHJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD3473C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFIOPFOEHJH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFIOPFOEHJH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FIADDJLKIGB = ::LEEEHNMHAAP* (*)(void*, ::GIPFFGFJCBF__GNHHMFGNOPA*, const ::MethodInfo*);
    struct Hook_FIADDJLKIGB { static constexpr ::std::uintptr_t rva = 0xD347420u; static constexpr int slot = 38; static constexpr ::std::string_view name = "FIADDJLKIGB"; using Fn = Fn_FIADDJLKIGB; };
    ::LEEEHNMHAAP* FIADDJLKIGB(::GIPFFGFJCBF__GNHHMFGNOPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFIOPFOEHJH_FIADDJLKIGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEHNMHAAP* (*)(void*, ::GIPFFGFJCBF__GNHHMFGNOPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFIOPFOEHJH_FIADDJLKIGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LEEEHNMHAAP* CallVirtual_FIADDJLKIGB(::GIPFFGFJCBF__GNHHMFGNOPA* a1) {
        return ::unitysdk::invoke_virtual<::LEEEHNMHAAP*>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFIOPFOEHJH) == 0x88, "PFIOPFOEHJH size mismatch");
static_assert(offsetof(PFIOPFOEHJH, MAMNINMDENK) == 0x80, "PFIOPFOEHJH.MAMNINMDENK offset mismatch");
UNITYSDK_DIAG_POP
