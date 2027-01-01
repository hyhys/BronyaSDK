#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bb/BBHJHADOEID.h"

#define NGDAKPKPOPE_CTOR_OFFSET UNITYSDK_OFFSET(0xCC25570)
#define NGDAKPKPOPE_BFALCBKCFFF_OFFSET UNITYSDK_OFFSET(0xCC255B0)
#define NGDAKPKPOPE_GNBPOHIGELI_OFFSET UNITYSDK_OFFSET(0xCC257B0)
#define NGDAKPKPOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC25870)

namespace offsets {
struct NGDAKPKPOPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72596u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC25570u;
    static constexpr ::std::uintptr_t kRva_BFALCBKCFFF = 0xCC255B0u;
    static constexpr int kSlot_BFALCBKCFFF = 5;
    static constexpr ::std::uintptr_t kRva_GNBPOHIGELI = 0xCC257B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC25870u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGDAKPKPOPE_TypeDefinitionIndex = 72596u;
#pragma pack(push, 1)
class NGDAKPKPOPE : public ::BBHJHADOEID {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC25570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDAKPKPOPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDAKPKPOPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFALCBKCFFF = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BFALCBKCFFF { static constexpr ::std::uintptr_t rva = 0xCC255B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BFALCBKCFFF"; using Fn = Fn_BFALCBKCFFF; };
    ::System::Void BFALCBKCFFF(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PhotoGraphAimContainerConfig* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDAKPKPOPE_BFALCBKCFFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDAKPKPOPE_BFALCBKCFFF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_BFALCBKCFFF(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PhotoGraphAimContainerConfig* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_GNBPOHIGELI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_GNBPOHIGELI { static constexpr ::std::uintptr_t rva = 0xCC257B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNBPOHIGELI"; using Fn = Fn_GNBPOHIGELI; };
    ::System::Void GNBPOHIGELI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDAKPKPOPE_GNBPOHIGELI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDAKPKPOPE_GNBPOHIGELI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC25870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDAKPKPOPE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDAKPKPOPE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGDAKPKPOPE) == 0x58, "NGDAKPKPOPE size mismatch");
UNITYSDK_DIAG_POP
