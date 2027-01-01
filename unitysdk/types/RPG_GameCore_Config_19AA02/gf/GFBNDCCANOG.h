#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFBNDCCANOG_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define GFBNDCCANOG_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define GFBNDCCANOG_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define GFBNDCCANOG_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define GFBNDCCANOG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define GFBNDCCANOG_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EE979A0)
#define GFBNDCCANOG_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EE97AB0)
#define GFBNDCCANOG_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define GFBNDCCANOG_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED5A80)
#define GFBNDCCANOG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define GFBNDCCANOG_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EE97BE0)
#define GFBNDCCANOG_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1EE97C90)
#define GFBNDCCANOG_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0x3ED5A90)
#define GFBNDCCANOG_LFKFHNNOLLN_OFFSET UNITYSDK_OFFSET(0x3ED5AA0)
#define GFBNDCCANOG_HMMBFGCDKHO_OFFSET UNITYSDK_OFFSET(0x3ED5AF0)
#define GFBNDCCANOG_JONHDNGIEEF_OFFSET UNITYSDK_OFFSET(0x3ED5B10)
#define GFBNDCCANOG_JNCEDMDJPHF_OFFSET UNITYSDK_OFFSET(0x3ED5B60)
#define GFBNDCCANOG_BIMHFLODEHE_OFFSET UNITYSDK_OFFSET(0x3ED5B80)

namespace offsets {
struct GFBNDCCANOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10948u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x0u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x8u;
    static constexpr ::std::uintptr_t kRva_Init = 0x115C0u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x31B6820u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0xB2E0u;
    static constexpr int kSlot_get_Offset = 5;
    static constexpr ::std::uintptr_t kRva_get_Pool = 0x1D30u;
    static constexpr int kSlot_get_Pool = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3ECA420u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1EE979A0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1EE97AB0u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED5A80u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1EE97BE0u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1EE97C90u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0x3ED5A90u;
    static constexpr ::std::uintptr_t kRva_LFKFHNNOLLN = 0x3ED5AA0u;
    static constexpr ::std::uintptr_t kRva_HMMBFGCDKHO = 0x3ED5AF0u;
    static constexpr ::std::uintptr_t kRva_JONHDNGIEEF = 0x3ED5B10u;
    static constexpr ::std::uintptr_t kRva_JNCEDMDJPHF = 0x3ED5B60u;
    static constexpr ::std::uintptr_t kRva_BIMHFLODEHE = 0x3ED5B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFBNDCCANOG_TypeDefinitionIndex = 10948u;
#pragma pack(push, 1)
struct GFBNDCCANOG {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::GFBNDCCANOG, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1EE979A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::GFBNDCCANOG a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GFBNDCCANOG, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::GFBNDCCANOG, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1EE97AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::GFBNDCCANOG a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GFBNDCCANOG, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::GFBNDCCANOG, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::GFBNDCCANOG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GFBNDCCANOG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED5A80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::GFBNDCCANOG, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1EE97BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::GFBNDCCANOG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GFBNDCCANOG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::GFBNDCCANOG, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1EE97C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::GFBNDCCANOG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GFBNDCCANOG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0x3ED5A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFKFHNNOLLN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LFKFHNNOLLN { static constexpr ::std::uintptr_t rva = 0x3ED5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFKFHNNOLLN"; using Fn = Fn_LFKFHNNOLLN; };
    ::System::Void LFKFHNNOLLN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_LFKFHNNOLLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_LFKFHNNOLLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMMBFGCDKHO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HMMBFGCDKHO { static constexpr ::std::uintptr_t rva = 0x3ED5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMMBFGCDKHO"; using Fn = Fn_HMMBFGCDKHO; };
    ::Il2CppObject* HMMBFGCDKHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_HMMBFGCDKHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_HMMBFGCDKHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JONHDNGIEEF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JONHDNGIEEF { static constexpr ::std::uintptr_t rva = 0x3ED5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JONHDNGIEEF"; using Fn = Fn_JONHDNGIEEF; };
    ::System::Void JONHDNGIEEF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_JONHDNGIEEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_JONHDNGIEEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNCEDMDJPHF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JNCEDMDJPHF { static constexpr ::std::uintptr_t rva = 0x3ED5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNCEDMDJPHF"; using Fn = Fn_JNCEDMDJPHF; };
    ::Il2CppObject* JNCEDMDJPHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_JNCEDMDJPHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_JNCEDMDJPHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BIMHFLODEHE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BIMHFLODEHE { static constexpr ::std::uintptr_t rva = 0x3ED5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIMHFLODEHE"; using Fn = Fn_BIMHFLODEHE; };
    ::System::Void BIMHFLODEHE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBNDCCANOG_BIMHFLODEHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBNDCCANOG_BIMHFLODEHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFBNDCCANOG) == 0x10, "GFBNDCCANOG size mismatch");
static_assert(offsetof(GFBNDCCANOG, BEHHICMOFIE) == 0x0, "GFBNDCCANOG.BEHHICMOFIE offset mismatch");
static_assert(offsetof(GFBNDCCANOG, IKKNJMJCDOJ) == 0x8, "GFBNDCCANOG.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
