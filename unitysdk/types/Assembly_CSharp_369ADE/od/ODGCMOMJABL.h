#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODGCMOMJABL_CTOR_OFFSET UNITYSDK_OFFSET(0xCEB6140)
#define ODGCMOMJABL_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCEB61B0)
#define ODGCMOMJABL_AAHHNBBOFJJ_OFFSET UNITYSDK_OFFSET(0xCEB61F0)
#define ODGCMOMJABL_MAHOMOKIJID_OFFSET UNITYSDK_OFFSET(0xCEB6430)

namespace offsets {
struct ODGCMOMJABL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81229u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_EGGDAAEJAPI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEB6140u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCEB61B0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_AAHHNBBOFJJ = 0xCEB61F0u;
    static constexpr ::std::uintptr_t kRva_MAHOMOKIJID = 0xCEB6430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODGCMOMJABL_TypeDefinitionIndex = 81229u;
#pragma pack(push, 1)
class ODGCMOMJABL : public ::Il2CppObject {
public:
    ::DDCDKHALPDP* PDENFEFCAGN; // 0x10
    ::LAECFLNNOFH* FKINCGODJEP; // 0x18
    ::Il2CppList<::System::Int32>* EGGDAAEJAPI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAECFLNNOFH*, ::DDCDKHALPDP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEB6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAECFLNNOFH* a1, ::DDCDKHALPDP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODGCMOMJABL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAECFLNNOFH*, ::DDCDKHALPDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODGCMOMJABL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCEB61B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODGCMOMJABL_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODGCMOMJABL_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AAHHNBBOFJJ = ::System::Void (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_AAHHNBBOFJJ { static constexpr ::std::uintptr_t rva = 0xCEB61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAHHNBBOFJJ"; using Fn = Fn_AAHHNBBOFJJ; };
    ::System::Void AAHHNBBOFJJ(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODGCMOMJABL_AAHHNBBOFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODGCMOMJABL_AAHHNBBOFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAHOMOKIJID = ::System::Void (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_MAHOMOKIJID { static constexpr ::std::uintptr_t rva = 0xCEB6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAHOMOKIJID"; using Fn = Fn_MAHOMOKIJID; };
    ::System::Void MAHOMOKIJID(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODGCMOMJABL_MAHOMOKIJID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODGCMOMJABL_MAHOMOKIJID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODGCMOMJABL) == 0x28, "ODGCMOMJABL size mismatch");
static_assert(offsetof(ODGCMOMJABL, PDENFEFCAGN) == 0x10, "ODGCMOMJABL.PDENFEFCAGN offset mismatch");
static_assert(offsetof(ODGCMOMJABL, FKINCGODJEP) == 0x18, "ODGCMOMJABL.FKINCGODJEP offset mismatch");
static_assert(offsetof(ODGCMOMJABL, EGGDAAEJAPI) == 0x20, "ODGCMOMJABL.EGGDAAEJAPI offset mismatch");
UNITYSDK_DIAG_POP
