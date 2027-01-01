#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEHNAJCMJJK_CTOR_OFFSET UNITYSDK_OFFSET(0x179F08D0)
#define IEHNAJCMJJK_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0x179F09A0)
#define IEHNAJCMJJK_UPDATENEWCONTACTPLAYERENTITIES_OFFSET UNITYSDK_OFFSET(0x179F09E0)
#define IEHNAJCMJJK_UPDATEPREVCONTACTPLAYERENTITIES_OFFSET UNITYSDK_OFFSET(0x179F0DF0)
#define IEHNAJCMJJK_KFMDELOFNIP_OFFSET UNITYSDK_OFFSET(0x179F10F0)

namespace offsets {
struct IEHNAJCMJJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80327u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179F08D0u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0x179F09A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateNewContactPlayerEntities = 0x179F09E0u;
    static constexpr int kSlot_m_UpdateNewContactPlayerEntities = 7;
    static constexpr ::std::uintptr_t kRva_m_UpdatePrevContactPlayerEntities = 0x179F0DF0u;
    static constexpr int kSlot_m_UpdatePrevContactPlayerEntities = 8;
    static constexpr ::std::uintptr_t kRva_KFMDELOFNIP = 0x179F10F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEHNAJCMJJK_TypeDefinitionIndex = 80327u;
#pragma pack(push, 1)
class IEHNAJCMJJK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::BABNOKHOBCF* FKINCGODJEP; // 0x20
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179F08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEHNAJCMJJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEHNAJCMJJK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0x179F09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEHNAJCMJJK_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEHNAJCMJJK_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateNewContactPlayerEntities = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateNewContactPlayerEntities { static constexpr ::std::uintptr_t rva = 0x179F09E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_UpdateNewContactPlayerEntities"; using Fn = Fn_m_UpdateNewContactPlayerEntities; };
    ::System::Void m_UpdateNewContactPlayerEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEHNAJCMJJK_UPDATENEWCONTACTPLAYERENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEHNAJCMJJK_UPDATENEWCONTACTPLAYERENTITIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UpdateNewContactPlayerEntities() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_UpdatePrevContactPlayerEntities = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePrevContactPlayerEntities { static constexpr ::std::uintptr_t rva = 0x179F0DF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_UpdatePrevContactPlayerEntities"; using Fn = Fn_m_UpdatePrevContactPlayerEntities; };
    ::System::Void m_UpdatePrevContactPlayerEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEHNAJCMJJK_UPDATEPREVCONTACTPLAYERENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEHNAJCMJJK_UPDATEPREVCONTACTPLAYERENTITIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UpdatePrevContactPlayerEntities() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KFMDELOFNIP = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KFMDELOFNIP { static constexpr ::std::uintptr_t rva = 0x179F10F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFMDELOFNIP"; using Fn = Fn_KFMDELOFNIP; };
    ::System::Void KFMDELOFNIP(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEHNAJCMJJK_KFMDELOFNIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEHNAJCMJJK_KFMDELOFNIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEHNAJCMJJK) == 0x30, "IEHNAJCMJJK size mismatch");
static_assert(offsetof(IEHNAJCMJJK, FKINCGODJEP) == 0x20, "IEHNAJCMJJK.FKINCGODJEP offset mismatch");
static_assert(offsetof(IEHNAJCMJJK, PDENFEFCAGN) == 0x28, "IEHNAJCMJJK.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
