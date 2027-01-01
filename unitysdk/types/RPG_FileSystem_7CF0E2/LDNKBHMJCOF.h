#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_FileSystem_7CF0E2/OAHMMNKIOFD.h"

#define LDNKBHMJCOF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC9BDD0)
#define LDNKBHMJCOF_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0x1EC9CE40)
#define LDNKBHMJCOF_LCEHGAIIHIK_OFFSET UNITYSDK_OFFSET(0x1EC9CE60)
#define LDNKBHMJCOF_LKEFCMNJDJI_OFFSET UNITYSDK_OFFSET(0x1EC9CEC0)
#define LDNKBHMJCOF_NCCFBEHADDE_OFFSET UNITYSDK_OFFSET(0x1EC9CEE0)
#define LDNKBHMJCOF_HOMLNOCNICB_OFFSET UNITYSDK_OFFSET(0x1EC9CF00)
#define LDNKBHMJCOF_NKCDEAAKNGO_OFFSET UNITYSDK_OFFSET(0x1EC9CF20)
#define LDNKBHMJCOF_BIKABOFADBP_OFFSET UNITYSDK_OFFSET(0x1EC9CF40)
#define LDNKBHMJCOF_NGJJAMEOMNO_OFFSET UNITYSDK_OFFSET(0x1EC9CFF0)
#define LDNKBHMJCOF_DCDDKNNINEB_OFFSET UNITYSDK_OFFSET(0x1EC9D010)
#define LDNKBHMJCOF_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0x1EC9D0C0)
#define LDNKBHMJCOF_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0x1EC9D120)
#define LDNKBHMJCOF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EC9D140)

namespace offsets {
struct LDNKBHMJCOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45651u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOMMIOPCNIC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC9BDD0u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0x1EC9CE40u;
    static constexpr int kSlot_HHMFILFAMNA = 4;
    static constexpr ::std::uintptr_t kRva_LCEHGAIIHIK = 0x1EC9CE60u;
    static constexpr int kSlot_LCEHGAIIHIK = 5;
    static constexpr ::std::uintptr_t kRva_LKEFCMNJDJI = 0x1EC9CEC0u;
    static constexpr int kSlot_LKEFCMNJDJI = 6;
    static constexpr ::std::uintptr_t kRva_NCCFBEHADDE = 0x1EC9CEE0u;
    static constexpr int kSlot_NCCFBEHADDE = 7;
    static constexpr ::std::uintptr_t kRva_HOMLNOCNICB = 0x1EC9CF00u;
    static constexpr int kSlot_HOMLNOCNICB = 8;
    static constexpr ::std::uintptr_t kRva_NKCDEAAKNGO = 0x1EC9CF20u;
    static constexpr int kSlot_NKCDEAAKNGO = 9;
    static constexpr ::std::uintptr_t kRva_BIKABOFADBP = 0x1EC9CF40u;
    static constexpr int kSlot_BIKABOFADBP = 10;
    static constexpr ::std::uintptr_t kRva_NGJJAMEOMNO = 0x1EC9CFF0u;
    static constexpr int kSlot_NGJJAMEOMNO = 11;
    static constexpr ::std::uintptr_t kRva_DCDDKNNINEB = 0x1EC9D010u;
    static constexpr int kSlot_DCDDKNNINEB = 12;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0x1EC9D0C0u;
    static constexpr int kSlot_KHNCMBEFIKI = 13;
    static constexpr ::std::uintptr_t kRva_PDKLDMNAJBO = 0x1EC9D120u;
    static constexpr int kSlot_PDKLDMNAJBO = 14;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1EC9D140u;
    static constexpr int kSlot_Dispose = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDNKBHMJCOF_TypeDefinitionIndex = 45651u;
#pragma pack(push, 1)
class LDNKBHMJCOF : public ::OAHMMNKIOFD {
public:
    ::System::IO::FileStream* EOMMIOPCNIC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::GameFramework::FileSystem::FileSystemAccess, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC9BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::GameFramework::FileSystem::FileSystemAccess a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNKBHMJCOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::GameFramework::FileSystem::FileSystemAccess, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNKBHMJCOF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0x1EC9CE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::System::Int64 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNKBHMJCOF_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNKBHMJCOF_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_HHMFILFAMNA() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LCEHGAIIHIK = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_LCEHGAIIHIK { static constexpr ::std::uintptr_t rva = 0x1EC9CE60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LCEHGAIIHIK"; using Fn = Fn_LCEHGAIIHIK; };
    ::System::Void LCEHGAIIHIK(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNKBHMJCOF_LCEHGAIIHIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNKBHMJCOF_LCEHGAIIHIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LCEHGAIIHIK(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LKEFCMNJDJI = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_LKEFCMNJDJI { static constexpr ::std::uintptr_t rva = 0x1EC9CEC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LKEFCMNJDJI"; using Fn = Fn_LKEFCMNJDJI; };
    ::System::Int64 LKEFCMNJDJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNKBHMJCOF_LKEFCMNJDJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNKBHMJCOF_LKEFCMNJDJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_LKEFCMNJDJI() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NCCFBEHADDE = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_NCCFBEHADDE { static constexpr ::std::uintptr_t rva = 0x1EC9CEE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NCCFBEHADDE"; using Fn = Fn_NCCFBEHADDE; };
    ::System::Void NCCFBEHADDE(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNKBHMJCOF_NCCFBEHADDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNKBHMJCOF_NCCFBEHADDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NCCFBEHADDE(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HOMLNOCNICB = ::System::Void (*)(void*, ::System::Int64, ::System::IO::SeekOrigin, const ::MethodInfo*);
    struct Hook_HOMLNOCNICB { static constexpr ::std::uintptr_t rva = 0x1EC9CF00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HOMLNOCNICB"; using Fn = Fn_HOMLNOCNICB; };
    ::System::Void HOMLNOCNICB(::System::Int64 a1, ::System::IO::SeekOrigin a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNKBHMJCOF_HOMLNOCNICB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::IO::SeekOrigin, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNKBHMJCOF_HOMLNOCNICB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HOMLNOCNICB(::System::Int64 a1, ::System::IO::SeekOrigin a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_NKCDEAAKNGO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NKCDEAAKNGO { static constexpr ::std::uintptr_t rva = 0x1EC9CF20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NKCDEAAKNGO"; using Fn = Fn_NKCDEAAKNGO; };
    ::System::Int32 NKCDEAAKNGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNKBHMJCOF_NKCDEAAKNGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNKBHMJCOF_NKCDEAAKNGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_NKCDEAAKNGO() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BIKABOFADBP = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BIKABOFADBP { static constexpr ::std::uintptr_t rva = 0x1EC9CF40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BIKABOFADBP"; using Fn = Fn_BIKABOFADBP; };
    ::System::Int32 BIKABOFADBP(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNKBHMJCOF_BIKABOFADBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNKBHMJCOF_BIKABOFADBP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_BIKABOFADBP(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_NGJJAMEOMNO = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_NGJJAMEOMNO { static constexpr ::std::uintptr_t rva = 0x1EC9CFF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NGJJAMEOMNO"; using Fn = Fn_NGJJAMEOMNO; };
    ::System::Void NGJJAMEOMNO(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNKBHMJCOF_NGJJAMEOMNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNKBHMJCOF_NGJJAMEOMNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NGJJAMEOMNO(::System::Byte a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_DCDDKNNINEB = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DCDDKNNINEB { static constexpr ::std::uintptr_t rva = 0x1EC9D010u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DCDDKNNINEB"; using Fn = Fn_DCDDKNNINEB; };
    ::System::Void DCDDKNNINEB(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNKBHMJCOF_DCDDKNNINEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNKBHMJCOF_DCDDKNNINEB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_DCDDKNNINEB(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0x1EC9D0C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNKBHMJCOF_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNKBHMJCOF_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHNCMBEFIKI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_PDKLDMNAJBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDKLDMNAJBO { static constexpr ::std::uintptr_t rva = 0x1EC9D120u; static constexpr int slot = 14; static constexpr ::std::string_view name = "PDKLDMNAJBO"; using Fn = Fn_PDKLDMNAJBO; };
    ::System::Void PDKLDMNAJBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNKBHMJCOF_PDKLDMNAJBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNKBHMJCOF_PDKLDMNAJBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PDKLDMNAJBO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1EC9D140u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNKBHMJCOF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNKBHMJCOF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDNKBHMJCOF) == 0x18, "LDNKBHMJCOF size mismatch");
static_assert(offsetof(LDNKBHMJCOF, EOMMIOPCNIC) == 0x10, "LDNKBHMJCOF.EOMMIOPCNIC offset mismatch");
UNITYSDK_DIAG_POP
