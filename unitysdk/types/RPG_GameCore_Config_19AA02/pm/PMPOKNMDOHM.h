#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define PMPOKNMDOHM_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define PMPOKNMDOHM_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define PMPOKNMDOHM_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define PMPOKNMDOHM_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define PMPOKNMDOHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define PMPOKNMDOHM_CBBDBLPCMAA_OFFSET UNITYSDK_OFFSET(0x3ED3370)
#define PMPOKNMDOHM_JLPFOJNDOAI_OFFSET UNITYSDK_OFFSET(0x3EDBAE0)
#define PMPOKNMDOHM_MOOENEIANFA_OFFSET UNITYSDK_OFFSET(0x3EDBB30)
#define PMPOKNMDOHM_BEBLJJOBMOM_OFFSET UNITYSDK_OFFSET(0x3EDBB50)
#define PMPOKNMDOHM_IKOCHGBIGPJ_OFFSET UNITYSDK_OFFSET(0x3EDBBA0)
#define PMPOKNMDOHM_FKHABBFPGFA_OFFSET UNITYSDK_OFFSET(0x3EDBBC0)
#define PMPOKNMDOHM_GFLKJLOFIPA_OFFSET UNITYSDK_OFFSET(0x3EDBC10)

namespace offsets {
struct PMPOKNMDOHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11013u;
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
    static constexpr ::std::uintptr_t kRva_CBBDBLPCMAA = 0x3ED3370u;
    static constexpr ::std::uintptr_t kRva_JLPFOJNDOAI = 0x3EDBAE0u;
    static constexpr ::std::uintptr_t kRva_MOOENEIANFA = 0x3EDBB30u;
    static constexpr ::std::uintptr_t kRva_BEBLJJOBMOM = 0x3EDBB50u;
    static constexpr ::std::uintptr_t kRva_IKOCHGBIGPJ = 0x3EDBBA0u;
    static constexpr ::std::uintptr_t kRva_FKHABBFPGFA = 0x3EDBBC0u;
    static constexpr ::std::uintptr_t kRva_GFLKJLOFIPA = 0x3EDBC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMPOKNMDOHM_TypeDefinitionIndex = 11013u;
#pragma pack(push, 1)
struct PMPOKNMDOHM {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPOKNMDOHM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPOKNMDOHM_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPOKNMDOHM_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPOKNMDOHM_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPOKNMDOHM_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPOKNMDOHM_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPOKNMDOHM_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPOKNMDOHM_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPOKNMDOHM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPOKNMDOHM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CBBDBLPCMAA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CBBDBLPCMAA { static constexpr ::std::uintptr_t rva = 0x3ED3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBBDBLPCMAA"; using Fn = Fn_CBBDBLPCMAA; };
    ::System::Int32 CBBDBLPCMAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPOKNMDOHM_CBBDBLPCMAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPOKNMDOHM_CBBDBLPCMAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLPFOJNDOAI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JLPFOJNDOAI { static constexpr ::std::uintptr_t rva = 0x3EDBAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLPFOJNDOAI"; using Fn = Fn_JLPFOJNDOAI; };
    ::System::Void JLPFOJNDOAI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPOKNMDOHM_JLPFOJNDOAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPOKNMDOHM_JLPFOJNDOAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOOENEIANFA = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_MOOENEIANFA { static constexpr ::std::uintptr_t rva = 0x3EDBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOOENEIANFA"; using Fn = Fn_MOOENEIANFA; };
    ::RPG::MVector3 MOOENEIANFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPOKNMDOHM_MOOENEIANFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPOKNMDOHM_MOOENEIANFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEBLJJOBMOM = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_BEBLJJOBMOM { static constexpr ::std::uintptr_t rva = 0x3EDBB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEBLJJOBMOM"; using Fn = Fn_BEBLJJOBMOM; };
    ::System::Void BEBLJJOBMOM(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPOKNMDOHM_BEBLJJOBMOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPOKNMDOHM_BEBLJJOBMOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKOCHGBIGPJ = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IKOCHGBIGPJ { static constexpr ::std::uintptr_t rva = 0x3EDBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOCHGBIGPJ"; using Fn = Fn_IKOCHGBIGPJ; };
    ::RPG::MVector3 IKOCHGBIGPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPOKNMDOHM_IKOCHGBIGPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPOKNMDOHM_IKOCHGBIGPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKHABBFPGFA = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_FKHABBFPGFA { static constexpr ::std::uintptr_t rva = 0x3EDBBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKHABBFPGFA"; using Fn = Fn_FKHABBFPGFA; };
    ::System::Void FKHABBFPGFA(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPOKNMDOHM_FKHABBFPGFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPOKNMDOHM_FKHABBFPGFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFLKJLOFIPA = ::RPG::GameCore::MeshBound* (*)(void*, const ::MethodInfo*);
    struct Hook_GFLKJLOFIPA { static constexpr ::std::uintptr_t rva = 0x3EDBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLKJLOFIPA"; using Fn = Fn_GFLKJLOFIPA; };
    ::RPG::GameCore::MeshBound* GFLKJLOFIPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPOKNMDOHM_GFLKJLOFIPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MeshBound* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPOKNMDOHM_GFLKJLOFIPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMPOKNMDOHM) == 0x10, "PMPOKNMDOHM size mismatch");
static_assert(offsetof(PMPOKNMDOHM, BEHHICMOFIE) == 0x0, "PMPOKNMDOHM.BEHHICMOFIE offset mismatch");
static_assert(offsetof(PMPOKNMDOHM, IKKNJMJCDOJ) == 0x8, "PMPOKNMDOHM.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
