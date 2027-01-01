#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKGAHDKJGDF_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E16A0)
#define MKGAHDKJGDF_JJJJGFJDKOJ_OFFSET UNITYSDK_OFFSET(0xC9E1750)
#define MKGAHDKJGDF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9E17F0)

namespace offsets {
struct MKGAHDKJGDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51936u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAFGIHCCPOP = 0x10u;
    static constexpr ::std::size_t kField_GBMLHDDJMJM = 0x18u;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x20u;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9E16A0u;
    static constexpr ::std::uintptr_t kRva_JJJJGFJDKOJ = 0xC9E1750u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9E17F0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKGAHDKJGDF_TypeDefinitionIndex = 51936u;
#pragma pack(push, 1)
class MKGAHDKJGDF : public ::Il2CppObject {
public:
    ::RPG::Client::AnimatorButton* AAFGIHCCPOP; // 0x10
    ::Il2CppObject* GBMLHDDJMJM; // 0x18
    ::Il2CppObject* MKKLHFCCCNF; // 0x20
    ::RPG::Client::CustomButton__VoidDelegate* MBOEDFCNCJF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9E16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AnimatorButton* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGAHDKJGDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGAHDKJGDF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JJJJGFJDKOJ = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_JJJJGFJDKOJ { static constexpr ::std::uintptr_t rva = 0xC9E1750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJJJGFJDKOJ"; using Fn = Fn_JJJJGFJDKOJ; };
    ::System::Void JJJJGFJDKOJ(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGAHDKJGDF_JJJJGFJDKOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGAHDKJGDF_JJJJGFJDKOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9E17F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGAHDKJGDF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGAHDKJGDF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKGAHDKJGDF) == 0x30, "MKGAHDKJGDF size mismatch");
static_assert(offsetof(MKGAHDKJGDF, AAFGIHCCPOP) == 0x10, "MKGAHDKJGDF.AAFGIHCCPOP offset mismatch");
static_assert(offsetof(MKGAHDKJGDF, GBMLHDDJMJM) == 0x18, "MKGAHDKJGDF.GBMLHDDJMJM offset mismatch");
static_assert(offsetof(MKGAHDKJGDF, MKKLHFCCCNF) == 0x20, "MKGAHDKJGDF.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(MKGAHDKJGDF, MBOEDFCNCJF) == 0x28, "MKGAHDKJGDF.MBOEDFCNCJF offset mismatch");
UNITYSDK_DIAG_POP
