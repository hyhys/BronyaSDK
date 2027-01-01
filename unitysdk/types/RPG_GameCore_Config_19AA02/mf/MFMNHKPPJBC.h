#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define MFMNHKPPJBC_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define MFMNHKPPJBC_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define MFMNHKPPJBC_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define MFMNHKPPJBC_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define MFMNHKPPJBC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define MFMNHKPPJBC_CBBDBLPCMAA_OFFSET UNITYSDK_OFFSET(0x3ED3370)
#define MFMNHKPPJBC_JLPFOJNDOAI_OFFSET UNITYSDK_OFFSET(0x3EDA0E0)
#define MFMNHKPPJBC_MOOENEIANFA_OFFSET UNITYSDK_OFFSET(0x3EDA130)
#define MFMNHKPPJBC_BEBLJJOBMOM_OFFSET UNITYSDK_OFFSET(0x3EDA150)
#define MFMNHKPPJBC_IKOCHGBIGPJ_OFFSET UNITYSDK_OFFSET(0x3EDA1A0)
#define MFMNHKPPJBC_FKHABBFPGFA_OFFSET UNITYSDK_OFFSET(0x3EDA1C0)
#define MFMNHKPPJBC_GFLKJLOFIPA_OFFSET UNITYSDK_OFFSET(0x3EDA210)

namespace offsets {
struct MFMNHKPPJBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10994u;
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
    static constexpr ::std::uintptr_t kRva_JLPFOJNDOAI = 0x3EDA0E0u;
    static constexpr ::std::uintptr_t kRva_MOOENEIANFA = 0x3EDA130u;
    static constexpr ::std::uintptr_t kRva_BEBLJJOBMOM = 0x3EDA150u;
    static constexpr ::std::uintptr_t kRva_IKOCHGBIGPJ = 0x3EDA1A0u;
    static constexpr ::std::uintptr_t kRva_FKHABBFPGFA = 0x3EDA1C0u;
    static constexpr ::std::uintptr_t kRva_GFLKJLOFIPA = 0x3EDA210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFMNHKPPJBC_TypeDefinitionIndex = 10994u;
#pragma pack(push, 1)
struct MFMNHKPPJBC {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFMNHKPPJBC_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFMNHKPPJBC_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFMNHKPPJBC_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFMNHKPPJBC_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFMNHKPPJBC_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFMNHKPPJBC_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFMNHKPPJBC_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFMNHKPPJBC_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFMNHKPPJBC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFMNHKPPJBC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CBBDBLPCMAA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CBBDBLPCMAA { static constexpr ::std::uintptr_t rva = 0x3ED3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBBDBLPCMAA"; using Fn = Fn_CBBDBLPCMAA; };
    ::System::Int32 CBBDBLPCMAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFMNHKPPJBC_CBBDBLPCMAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFMNHKPPJBC_CBBDBLPCMAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLPFOJNDOAI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JLPFOJNDOAI { static constexpr ::std::uintptr_t rva = 0x3EDA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLPFOJNDOAI"; using Fn = Fn_JLPFOJNDOAI; };
    ::System::Void JLPFOJNDOAI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFMNHKPPJBC_JLPFOJNDOAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFMNHKPPJBC_JLPFOJNDOAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOOENEIANFA = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_MOOENEIANFA { static constexpr ::std::uintptr_t rva = 0x3EDA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOOENEIANFA"; using Fn = Fn_MOOENEIANFA; };
    ::RPG::MVector3 MOOENEIANFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFMNHKPPJBC_MOOENEIANFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFMNHKPPJBC_MOOENEIANFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEBLJJOBMOM = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_BEBLJJOBMOM { static constexpr ::std::uintptr_t rva = 0x3EDA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEBLJJOBMOM"; using Fn = Fn_BEBLJJOBMOM; };
    ::System::Void BEBLJJOBMOM(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFMNHKPPJBC_BEBLJJOBMOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFMNHKPPJBC_BEBLJJOBMOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKOCHGBIGPJ = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IKOCHGBIGPJ { static constexpr ::std::uintptr_t rva = 0x3EDA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOCHGBIGPJ"; using Fn = Fn_IKOCHGBIGPJ; };
    ::RPG::MVector3 IKOCHGBIGPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFMNHKPPJBC_IKOCHGBIGPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFMNHKPPJBC_IKOCHGBIGPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKHABBFPGFA = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_FKHABBFPGFA { static constexpr ::std::uintptr_t rva = 0x3EDA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKHABBFPGFA"; using Fn = Fn_FKHABBFPGFA; };
    ::System::Void FKHABBFPGFA(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFMNHKPPJBC_FKHABBFPGFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFMNHKPPJBC_FKHABBFPGFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFLKJLOFIPA = ::RPG::GameCore::MeshBound* (*)(void*, const ::MethodInfo*);
    struct Hook_GFLKJLOFIPA { static constexpr ::std::uintptr_t rva = 0x3EDA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLKJLOFIPA"; using Fn = Fn_GFLKJLOFIPA; };
    ::RPG::GameCore::MeshBound* GFLKJLOFIPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFMNHKPPJBC_GFLKJLOFIPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MeshBound* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFMNHKPPJBC_GFLKJLOFIPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFMNHKPPJBC) == 0x10, "MFMNHKPPJBC size mismatch");
static_assert(offsetof(MFMNHKPPJBC, BEHHICMOFIE) == 0x0, "MFMNHKPPJBC.BEHHICMOFIE offset mismatch");
static_assert(offsetof(MFMNHKPPJBC, IKKNJMJCDOJ) == 0x8, "MFMNHKPPJBC.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
