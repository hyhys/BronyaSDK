#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJHGKCEAIBC_CTOR_OFFSET UNITYSDK_OFFSET(0xD3CD170)
#define PJHGKCEAIBC_CCTOR_OFFSET UNITYSDK_OFFSET(0xD3CE910)
#define PJHGKCEAIBC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD3CD1C0)
#define PJHGKCEAIBC_NKNPEHJFHEG_OFFSET UNITYSDK_OFFSET(0xD3CD520)
#define PJHGKCEAIBC_NKNPEHJFHEG_OFFSET_2 UNITYSDK_OFFSET(0xD3CD9B0)
#define PJHGKCEAIBC_MPCDMJMMKAF_OFFSET UNITYSDK_OFFSET(0xD3CDB70)
#define PJHGKCEAIBC_PONPGGIHLNO_OFFSET UNITYSDK_OFFSET(0xD3CDC30)
#define PJHGKCEAIBC_OHCGEHDBEJE_OFFSET UNITYSDK_OFFSET(0xD3CDCE0)
#define PJHGKCEAIBC_OBBJLBIDCLH_OFFSET UNITYSDK_OFFSET(0xD3CE1E0)
#define PJHGKCEAIBC_EFJFHCKOJNK_OFFSET UNITYSDK_OFFSET(0xD3CE3B0)
#define PJHGKCEAIBC_OAMGIHIFJJJ_OFFSET UNITYSDK_OFFSET(0xD3CE440)
#define PJHGKCEAIBC_IABLGLLEKNC_OFFSET UNITYSDK_OFFSET(0xD3CE6D0)

namespace offsets {
struct PJHGKCEAIBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62179u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCCNAFIBBNF = 0x10u;
    static constexpr ::std::size_t kField_FLAELIKONOC = 0x18u;
    static constexpr ::std::uint32_t kStatic_OEJLMMLOODK = 0x78D00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3CD170u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD3CE910u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD3CD1C0u;
    static constexpr ::std::uintptr_t kRva_NKNPEHJFHEG = 0xD3CD520u;
    static constexpr ::std::uintptr_t kRva_NKNPEHJFHEG_2 = 0xD3CD9B0u;
    static constexpr ::std::uintptr_t kRva_MPCDMJMMKAF = 0xD3CDB70u;
    static constexpr ::std::uintptr_t kRva_PONPGGIHLNO = 0xD3CDC30u;
    static constexpr ::std::uintptr_t kRva_OHCGEHDBEJE = 0xD3CDCE0u;
    static constexpr ::std::uintptr_t kRva_OBBJLBIDCLH = 0xD3CE1E0u;
    static constexpr ::std::uintptr_t kRva_EFJFHCKOJNK = 0xD3CE3B0u;
    static constexpr ::std::uintptr_t kRva_OAMGIHIFJJJ = 0xD3CE440u;
    static constexpr ::std::uintptr_t kRva_IABLGLLEKNC = 0xD3CE6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJHGKCEAIBC_TypeDefinitionIndex = 62179u;
#pragma pack(push, 1)
class PJHGKCEAIBC : public ::Il2CppObject {
public:
    ::Il2CppObject* MCCNAFIBBNF; // 0x10
    ::Il2CppObject* FLAELIKONOC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_OEJLMMLOODK() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(PJHGKCEAIBC_TypeDefinitionIndex, 0x78D00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3CD170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHGKCEAIBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHGKCEAIBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD3CE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHGKCEAIBC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHGKCEAIBC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD3CD1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHGKCEAIBC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHGKCEAIBC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKNPEHJFHEG = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NKNPEHJFHEG { static constexpr ::std::uintptr_t rva = 0xD3CD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKNPEHJFHEG"; using Fn = Fn_NKNPEHJFHEG; };
    ::System::Void NKNPEHJFHEG(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHGKCEAIBC_NKNPEHJFHEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHGKCEAIBC_NKNPEHJFHEG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NKNPEHJFHEG_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NKNPEHJFHEG_2 { static constexpr ::std::uintptr_t rva = 0xD3CD9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKNPEHJFHEG"; using Fn = Fn_NKNPEHJFHEG_2; };
    ::System::Void NKNPEHJFHEG_2(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHGKCEAIBC_NKNPEHJFHEG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHGKCEAIBC_NKNPEHJFHEG_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MPCDMJMMKAF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MPCDMJMMKAF { static constexpr ::std::uintptr_t rva = 0xD3CDB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPCDMJMMKAF"; using Fn = Fn_MPCDMJMMKAF; };
    ::System::Void MPCDMJMMKAF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHGKCEAIBC_MPCDMJMMKAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHGKCEAIBC_MPCDMJMMKAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PONPGGIHLNO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PONPGGIHLNO { static constexpr ::std::uintptr_t rva = 0xD3CDC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PONPGGIHLNO"; using Fn = Fn_PONPGGIHLNO; };
    ::System::Void PONPGGIHLNO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHGKCEAIBC_PONPGGIHLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHGKCEAIBC_PONPGGIHLNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHCGEHDBEJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHCGEHDBEJE { static constexpr ::std::uintptr_t rva = 0xD3CDCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCGEHDBEJE"; using Fn = Fn_OHCGEHDBEJE; };
    ::System::Void OHCGEHDBEJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHGKCEAIBC_OHCGEHDBEJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHGKCEAIBC_OHCGEHDBEJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBBJLBIDCLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBBJLBIDCLH { static constexpr ::std::uintptr_t rva = 0xD3CE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBJLBIDCLH"; using Fn = Fn_OBBJLBIDCLH; };
    ::System::Void OBBJLBIDCLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHGKCEAIBC_OBBJLBIDCLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHGKCEAIBC_OBBJLBIDCLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFJFHCKOJNK = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EFJFHCKOJNK { static constexpr ::std::uintptr_t rva = 0xD3CE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFJFHCKOJNK"; using Fn = Fn_EFJFHCKOJNK; };
    ::System::Boolean EFJFHCKOJNK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHGKCEAIBC_EFJFHCKOJNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHGKCEAIBC_EFJFHCKOJNK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAMGIHIFJJJ = ::System::Void (*)(void*, ::System::UInt32, ::System::IntPtr, ::AKRESULT, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OAMGIHIFJJJ { static constexpr ::std::uintptr_t rva = 0xD3CE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMGIHIFJJJ"; using Fn = Fn_OAMGIHIFJJJ; };
    ::System::Void OAMGIHIFJJJ(::System::UInt32 a1, ::System::IntPtr a2, ::AKRESULT a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHGKCEAIBC_OAMGIHIFJJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::IntPtr, ::AKRESULT, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHGKCEAIBC_OAMGIHIFJJJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IABLGLLEKNC = ::System::Void (*)(void*, ::System::UInt32, ::System::IntPtr, ::AKRESULT, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IABLGLLEKNC { static constexpr ::std::uintptr_t rva = 0xD3CE6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IABLGLLEKNC"; using Fn = Fn_IABLGLLEKNC; };
    ::System::Void IABLGLLEKNC(::System::UInt32 a1, ::System::IntPtr a2, ::AKRESULT a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHGKCEAIBC_IABLGLLEKNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::IntPtr, ::AKRESULT, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHGKCEAIBC_IABLGLLEKNC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJHGKCEAIBC) == 0x20, "PJHGKCEAIBC size mismatch");
static_assert(offsetof(PJHGKCEAIBC, MCCNAFIBBNF) == 0x10, "PJHGKCEAIBC.MCCNAFIBBNF offset mismatch");
static_assert(offsetof(PJHGKCEAIBC, FLAELIKONOC) == 0x18, "PJHGKCEAIBC.FLAELIKONOC offset mismatch");
UNITYSDK_DIAG_POP
