#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INBKLJGLCIL_CTOR_OFFSET UNITYSDK_OFFSET(0xBE9EF00)
#define INBKLJGLCIL_NPJPBDLJLLN_OFFSET UNITYSDK_OFFSET(0xBE9EC30)
#define INBKLJGLCIL_DMAPBGHPDCI_OFFSET UNITYSDK_OFFSET(0xBE9ED90)

namespace offsets {
struct INBKLJGLCIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86930u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NODFJBABKPI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE9EF00u;
    static constexpr ::std::uintptr_t kRva_NPJPBDLJLLN = 0xBE9EC30u;
    static constexpr int kSlot_NPJPBDLJLLN = 4;
    static constexpr ::std::uintptr_t kRva_DMAPBGHPDCI = 0xBE9ED90u;
    static constexpr int kSlot_DMAPBGHPDCI = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INBKLJGLCIL_TypeDefinitionIndex = 86930u;
#pragma pack(push, 1)
class INBKLJGLCIL : public ::Il2CppObject {
public:
    ::Il2CppObject* NODFJBABKPI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE9EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBKLJGLCIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBKLJGLCIL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPJPBDLJLLN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NPJPBDLJLLN { static constexpr ::std::uintptr_t rva = 0xBE9EC30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPJPBDLJLLN"; using Fn = Fn_NPJPBDLJLLN; };
    ::System::Int32 NPJPBDLJLLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBKLJGLCIL_NPJPBDLJLLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBKLJGLCIL_NPJPBDLJLLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_NPJPBDLJLLN() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DMAPBGHPDCI = ::GKMDIDJNMKA* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DMAPBGHPDCI { static constexpr ::std::uintptr_t rva = 0xBE9ED90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DMAPBGHPDCI"; using Fn = Fn_DMAPBGHPDCI; };
    ::GKMDIDJNMKA* DMAPBGHPDCI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBKLJGLCIL_DMAPBGHPDCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKMDIDJNMKA* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBKLJGLCIL_DMAPBGHPDCI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GKMDIDJNMKA* CallVirtual_DMAPBGHPDCI(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::GKMDIDJNMKA*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INBKLJGLCIL) == 0x18, "INBKLJGLCIL size mismatch");
static_assert(offsetof(INBKLJGLCIL, NODFJBABKPI) == 0x10, "INBKLJGLCIL.NODFJBABKPI offset mismatch");
UNITYSDK_DIAG_POP
