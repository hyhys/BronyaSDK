#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHPBFIFEBNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17797B50)
#define HHPBFIFEBNJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17797B60)
#define HHPBFIFEBNJ_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x17797BC0)

namespace offsets {
struct HHPBFIFEBNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88172u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKKLDDENBLI = 0x10u;
    static constexpr ::std::size_t kField_KFCKMCPGPPJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17797B50u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17797B60u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x17797BC0u;
    static constexpr int kSlot_BPLPBPMEODA_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHPBFIFEBNJ_TypeDefinitionIndex = 88172u;
#pragma pack(push, 1)
class HHPBFIFEBNJ : public ::Il2CppObject {
public:
    ::KOEGEMBOPCN* BKKLDDENBLI; // 0x10
    ::FNDGJNFCMKO* KFCKMCPGPPJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FNDGJNFCMKO*, ::KOEGEMBOPCN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17797B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FNDGJNFCMKO* a1, ::KOEGEMBOPCN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPBFIFEBNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNDGJNFCMKO*, ::KOEGEMBOPCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPBFIFEBNJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IKADIGAKNHJ* (*)(void*, ::RPG::GameCore::BangbooVsChenlingDialogConfig*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17797B60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::IKADIGAKNHJ* BPLPBPMEODA(::RPG::GameCore::BangbooVsChenlingDialogConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPBFIFEBNJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKADIGAKNHJ* (*)(void*, ::RPG::GameCore::BangbooVsChenlingDialogConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPBFIFEBNJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::IKADIGAKNHJ* CallVirtual_BPLPBPMEODA(::RPG::GameCore::BangbooVsChenlingDialogConfig* a1) {
        return ::unitysdk::invoke_virtual<::IKADIGAKNHJ*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BPLPBPMEODA_2 = ::IKADIGAKNHJ* (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x17797BC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    ::IKADIGAKNHJ* BPLPBPMEODA_2(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPBFIFEBNJ_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKADIGAKNHJ* (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPBFIFEBNJ_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::IKADIGAKNHJ* CallVirtual_BPLPBPMEODA_2(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::IKADIGAKNHJ*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHPBFIFEBNJ) == 0x20, "HHPBFIFEBNJ size mismatch");
static_assert(offsetof(HHPBFIFEBNJ, BKKLDDENBLI) == 0x10, "HHPBFIFEBNJ.BKKLDDENBLI offset mismatch");
static_assert(offsetof(HHPBFIFEBNJ, KFCKMCPGPPJ) == 0x18, "HHPBFIFEBNJ.KFCKMCPGPPJ offset mismatch");
UNITYSDK_DIAG_POP
