#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pm/PMAPCLKFJGK.h"

#define ANFJGEIGLPK_CTOR_OFFSET UNITYSDK_OFFSET(0x170B3870)
#define ANFJGEIGLPK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170B38B0)
#define ANFJGEIGLPK_BFALCBKCFFF_OFFSET UNITYSDK_OFFSET(0x170B3A00)
#define ANFJGEIGLPK_AMBOMIMDLMK_OFFSET UNITYSDK_OFFSET(0x170B3ED0)
#define ANFJGEIGLPK_JHMMJDKHIEG_OFFSET UNITYSDK_OFFSET(0x170B3F90)

namespace offsets {
struct ANFJGEIGLPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72600u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFEHJJFELMD = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170B3870u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170B38B0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_BFALCBKCFFF = 0x170B3A00u;
    static constexpr int kSlot_BFALCBKCFFF = 5;
    static constexpr ::std::uintptr_t kRva_AMBOMIMDLMK = 0x170B3ED0u;
    static constexpr ::std::uintptr_t kRva_JHMMJDKHIEG = 0x170B3F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANFJGEIGLPK_TypeDefinitionIndex = 72600u;
#pragma pack(push, 1)
class ANFJGEIGLPK : public ::PMAPCLKFJGK {
public:
    ::System::UInt32 GFEHJJFELMD; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170B3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANFJGEIGLPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANFJGEIGLPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170B38B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANFJGEIGLPK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANFJGEIGLPK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BFALCBKCFFF = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BFALCBKCFFF { static constexpr ::std::uintptr_t rva = 0x170B3A00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BFALCBKCFFF"; using Fn = Fn_BFALCBKCFFF; };
    ::System::Void BFALCBKCFFF(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PhotoGraphAimContainerConfig* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANFJGEIGLPK_BFALCBKCFFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANFJGEIGLPK_BFALCBKCFFF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_BFALCBKCFFF(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PhotoGraphAimContainerConfig* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_AMBOMIMDLMK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AMBOMIMDLMK { static constexpr ::std::uintptr_t rva = 0x170B3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMBOMIMDLMK"; using Fn = Fn_AMBOMIMDLMK; };
    ::System::Void AMBOMIMDLMK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANFJGEIGLPK_AMBOMIMDLMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANFJGEIGLPK_AMBOMIMDLMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHMMJDKHIEG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JHMMJDKHIEG { static constexpr ::std::uintptr_t rva = 0x170B3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHMMJDKHIEG"; using Fn = Fn_JHMMJDKHIEG; };
    ::System::Void JHMMJDKHIEG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANFJGEIGLPK_JHMMJDKHIEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANFJGEIGLPK_JHMMJDKHIEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANFJGEIGLPK) == 0x60, "ANFJGEIGLPK size mismatch");
static_assert(offsetof(ANFJGEIGLPK, GFEHJJFELMD) == 0x58, "ANFJGEIGLPK.GFEHJJFELMD offset mismatch");
UNITYSDK_DIAG_POP
