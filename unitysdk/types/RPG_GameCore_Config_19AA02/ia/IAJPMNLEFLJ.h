#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAJPMNLEFLJ_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define IAJPMNLEFLJ_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define IAJPMNLEFLJ_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define IAJPMNLEFLJ_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define IAJPMNLEFLJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define IAJPMNLEFLJ_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EF52FF0)
#define IAJPMNLEFLJ_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EF530E0)
#define IAJPMNLEFLJ_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define IAJPMNLEFLJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED6E40)
#define IAJPMNLEFLJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define IAJPMNLEFLJ_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EF53340)
#define IAJPMNLEFLJ_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1EF533F0)
#define IAJPMNLEFLJ_HOHACIFCLGF_OFFSET UNITYSDK_OFFSET(0x3ED6E50)
#define IAJPMNLEFLJ_PMOBHLFDNPH_OFFSET UNITYSDK_OFFSET(0x3ED6E60)
#define IAJPMNLEFLJ_OINEMIDPLAN_OFFSET UNITYSDK_OFFSET(0x3ED6EB0)
#define IAJPMNLEFLJ_BJKINEEONNE_OFFSET UNITYSDK_OFFSET(0x3ED6EC0)
#define IAJPMNLEFLJ_DDBAFKONNJM_OFFSET UNITYSDK_OFFSET(0x3ED6F10)
#define IAJPMNLEFLJ_MMMGBFPEGGJ_OFFSET UNITYSDK_OFFSET(0x3ED6F30)

namespace offsets {
struct IAJPMNLEFLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11011u;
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
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1EF52FF0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1EF530E0u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED6E40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1EF53340u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1EF533F0u;
    static constexpr ::std::uintptr_t kRva_HOHACIFCLGF = 0x3ED6E50u;
    static constexpr ::std::uintptr_t kRva_PMOBHLFDNPH = 0x3ED6E60u;
    static constexpr ::std::uintptr_t kRva_OINEMIDPLAN = 0x3ED6EB0u;
    static constexpr ::std::uintptr_t kRva_BJKINEEONNE = 0x3ED6EC0u;
    static constexpr ::std::uintptr_t kRva_DDBAFKONNJM = 0x3ED6F10u;
    static constexpr ::std::uintptr_t kRva_MMMGBFPEGGJ = 0x3ED6F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAJPMNLEFLJ_TypeDefinitionIndex = 11011u;
#pragma pack(push, 1)
struct IAJPMNLEFLJ {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::IAJPMNLEFLJ, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1EF52FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::IAJPMNLEFLJ a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IAJPMNLEFLJ, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::IAJPMNLEFLJ, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1EF530E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::IAJPMNLEFLJ a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IAJPMNLEFLJ, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::IAJPMNLEFLJ, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::IAJPMNLEFLJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IAJPMNLEFLJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED6E40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::IAJPMNLEFLJ, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1EF53340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::IAJPMNLEFLJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IAJPMNLEFLJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::IAJPMNLEFLJ, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1EF533F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::IAJPMNLEFLJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IAJPMNLEFLJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HOHACIFCLGF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HOHACIFCLGF { static constexpr ::std::uintptr_t rva = 0x3ED6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOHACIFCLGF"; using Fn = Fn_HOHACIFCLGF; };
    ::System::Int32 HOHACIFCLGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_HOHACIFCLGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_HOHACIFCLGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMOBHLFDNPH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PMOBHLFDNPH { static constexpr ::std::uintptr_t rva = 0x3ED6E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMOBHLFDNPH"; using Fn = Fn_PMOBHLFDNPH; };
    ::System::Void PMOBHLFDNPH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_PMOBHLFDNPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_PMOBHLFDNPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OINEMIDPLAN = ::RPG::GameCore::MeshBound* (*)(void*, const ::MethodInfo*);
    struct Hook_OINEMIDPLAN { static constexpr ::std::uintptr_t rva = 0x3ED6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINEMIDPLAN"; using Fn = Fn_OINEMIDPLAN; };
    ::RPG::GameCore::MeshBound* OINEMIDPLAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_OINEMIDPLAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MeshBound* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_OINEMIDPLAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJKINEEONNE = ::System::Void (*)(void*, ::RPG::GameCore::MeshBound*, const ::MethodInfo*);
    struct Hook_BJKINEEONNE { static constexpr ::std::uintptr_t rva = 0x3ED6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJKINEEONNE"; using Fn = Fn_BJKINEEONNE; };
    ::System::Void BJKINEEONNE(::RPG::GameCore::MeshBound* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_BJKINEEONNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MeshBound*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_BJKINEEONNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDBAFKONNJM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DDBAFKONNJM { static constexpr ::std::uintptr_t rva = 0x3ED6F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDBAFKONNJM"; using Fn = Fn_DDBAFKONNJM; };
    ::Il2CppObject* DDBAFKONNJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_DDBAFKONNJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_DDBAFKONNJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MMMGBFPEGGJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MMMGBFPEGGJ { static constexpr ::std::uintptr_t rva = 0x3ED6F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMMGBFPEGGJ"; using Fn = Fn_MMMGBFPEGGJ; };
    ::System::Void MMMGBFPEGGJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJPMNLEFLJ_MMMGBFPEGGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJPMNLEFLJ_MMMGBFPEGGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAJPMNLEFLJ) == 0x10, "IAJPMNLEFLJ size mismatch");
static_assert(offsetof(IAJPMNLEFLJ, BEHHICMOFIE) == 0x0, "IAJPMNLEFLJ.BEHHICMOFIE offset mismatch");
static_assert(offsetof(IAJPMNLEFLJ, IKKNJMJCDOJ) == 0x8, "IAJPMNLEFLJ.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
