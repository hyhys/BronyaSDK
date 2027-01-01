#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBGLDGNNANH_CTOR_OFFSET UNITYSDK_OFFSET(0xC5CB660)
#define LBGLDGNNANH_UPDATENEWCONTACTPLAYERENTITIES_OFFSET UNITYSDK_OFFSET(0xC5CB710)
#define LBGLDGNNANH_FOJFAHANNPA_OFFSET UNITYSDK_OFFSET(0xC5CB7E0)
#define LBGLDGNNANH_UPDATEPREVCONTACTPLAYERENTITIES_OFFSET UNITYSDK_OFFSET(0xC5CBC00)
#define LBGLDGNNANH_KFMDELOFNIP_OFFSET UNITYSDK_OFFSET(0xC5CBF00)

namespace offsets {
struct LBGLDGNNANH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80651u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5CB660u;
    static constexpr ::std::uintptr_t kRva_m_UpdateNewContactPlayerEntities = 0xC5CB710u;
    static constexpr int kSlot_m_UpdateNewContactPlayerEntities = 7;
    static constexpr ::std::uintptr_t kRva_FOJFAHANNPA = 0xC5CB7E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePrevContactPlayerEntities = 0xC5CBC00u;
    static constexpr int kSlot_m_UpdatePrevContactPlayerEntities = 8;
    static constexpr ::std::uintptr_t kRva_KFMDELOFNIP = 0xC5CBF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBGLDGNNANH_TypeDefinitionIndex = 80651u;
#pragma pack(push, 1)
class LBGLDGNNANH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x20
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5CB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBGLDGNNANH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBGLDGNNANH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateNewContactPlayerEntities = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateNewContactPlayerEntities { static constexpr ::std::uintptr_t rva = 0xC5CB710u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_UpdateNewContactPlayerEntities"; using Fn = Fn_m_UpdateNewContactPlayerEntities; };
    ::System::Void m_UpdateNewContactPlayerEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBGLDGNNANH_UPDATENEWCONTACTPLAYERENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBGLDGNNANH_UPDATENEWCONTACTPLAYERENTITIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UpdateNewContactPlayerEntities() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FOJFAHANNPA = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_FOJFAHANNPA { static constexpr ::std::uintptr_t rva = 0xC5CB7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOJFAHANNPA"; using Fn = Fn_FOJFAHANNPA; };
    ::System::Void FOJFAHANNPA(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBGLDGNNANH_FOJFAHANNPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBGLDGNNANH_FOJFAHANNPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePrevContactPlayerEntities = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePrevContactPlayerEntities { static constexpr ::std::uintptr_t rva = 0xC5CBC00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_UpdatePrevContactPlayerEntities"; using Fn = Fn_m_UpdatePrevContactPlayerEntities; };
    ::System::Void m_UpdatePrevContactPlayerEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBGLDGNNANH_UPDATEPREVCONTACTPLAYERENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBGLDGNNANH_UPDATEPREVCONTACTPLAYERENTITIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UpdatePrevContactPlayerEntities() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KFMDELOFNIP = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KFMDELOFNIP { static constexpr ::std::uintptr_t rva = 0xC5CBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFMDELOFNIP"; using Fn = Fn_KFMDELOFNIP; };
    ::System::Void KFMDELOFNIP(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBGLDGNNANH_KFMDELOFNIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBGLDGNNANH_KFMDELOFNIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBGLDGNNANH) == 0x30, "LBGLDGNNANH size mismatch");
static_assert(offsetof(LBGLDGNNANH, FKINCGODJEP) == 0x20, "LBGLDGNNANH.FKINCGODJEP offset mismatch");
static_assert(offsetof(LBGLDGNNANH, PDENFEFCAGN) == 0x28, "LBGLDGNNANH.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
