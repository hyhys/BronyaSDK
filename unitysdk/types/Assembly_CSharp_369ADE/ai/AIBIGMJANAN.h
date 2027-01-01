#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define AIBIGMJANAN_CTOR_OFFSET UNITYSDK_OFFSET(0x12A1AF90)
#define AIBIGMJANAN_GNEMLAHPOFK_OFFSET UNITYSDK_OFFSET(0x12A1ADA0)
#define AIBIGMJANAN_GEHGMDLOPHM_OFFSET UNITYSDK_OFFSET(0x12A1AFA0)

namespace offsets {
struct AIBIGMJANAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65399u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A1AF90u;
    static constexpr ::std::uintptr_t kRva_GNEMLAHPOFK = 0x12A1ADA0u;
    static constexpr ::std::uintptr_t kRva_GEHGMDLOPHM = 0x12A1AFA0u;
    static constexpr int kSlot_GEHGMDLOPHM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIBIGMJANAN_TypeDefinitionIndex = 65399u;
#pragma pack(push, 1)
class AIBIGMJANAN : public ::BHPMNMMGLHI {
public:
    using u_u_c = ::AIBIGMJANAN__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A1AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBIGMJANAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBIGMJANAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNEMLAHPOFK = ::RPG::Client::Promises::IPromise* (*)(void*, ::DNFDBKCPBNM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GNEMLAHPOFK { static constexpr ::std::uintptr_t rva = 0x12A1ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNEMLAHPOFK"; using Fn = Fn_GNEMLAHPOFK; };
    ::RPG::Client::Promises::IPromise* GNEMLAHPOFK(::DNFDBKCPBNM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBIGMJANAN_GNEMLAHPOFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::DNFDBKCPBNM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBIGMJANAN_GNEMLAHPOFK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GEHGMDLOPHM = ::RPG::Client::Promises::IPromise* (*)(void*, ::DNFDBKCPBNM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GEHGMDLOPHM { static constexpr ::std::uintptr_t rva = 0x12A1AFA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GEHGMDLOPHM"; using Fn = Fn_GEHGMDLOPHM; };
    ::RPG::Client::Promises::IPromise* GEHGMDLOPHM(::DNFDBKCPBNM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBIGMJANAN_GEHGMDLOPHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::DNFDBKCPBNM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBIGMJANAN_GEHGMDLOPHM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_GEHGMDLOPHM(::DNFDBKCPBNM* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIBIGMJANAN) == 0x20, "AIBIGMJANAN size mismatch");
UNITYSDK_DIAG_POP
