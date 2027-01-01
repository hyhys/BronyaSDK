#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBJOMCFBDFN_CTOR_OFFSET UNITYSDK_OFFSET(0xCB428A0)
#define NBJOMCFBDFN_JMBMOCBBBEM_OFFSET UNITYSDK_OFFSET(0xCB428B0)
#define NBJOMCFBDFN_MEAGKJGPAOO_OFFSET UNITYSDK_OFFSET(0xCB42960)

namespace offsets {
struct NBJOMCFBDFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84797u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x10u;
    static constexpr ::std::size_t kField_OMLAHOMDEID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB428A0u;
    static constexpr ::std::uintptr_t kRva_JMBMOCBBBEM = 0xCB428B0u;
    static constexpr int kSlot_JMBMOCBBBEM = 4;
    static constexpr ::std::uintptr_t kRva_MEAGKJGPAOO = 0xCB42960u;
    static constexpr int kSlot_MEAGKJGPAOO = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBJOMCFBDFN_TypeDefinitionIndex = 84797u;
#pragma pack(push, 1)
class NBJOMCFBDFN : public ::Il2CppObject {
public:
    ::BOHLGLGOLDP* CEFLLELKFOP; // 0x10
    ::DGEPFHILKPM* OMLAHOMDEID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DGEPFHILKPM*, ::BOHLGLGOLDP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB428A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DGEPFHILKPM* a1, ::BOHLGLGOLDP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJOMCFBDFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGEPFHILKPM*, ::BOHLGLGOLDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJOMCFBDFN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMBMOCBBBEM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JMBMOCBBBEM { static constexpr ::std::uintptr_t rva = 0xCB428B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JMBMOCBBBEM"; using Fn = Fn_JMBMOCBBBEM; };
    ::Il2CppObject* JMBMOCBBBEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJOMCFBDFN_JMBMOCBBBEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJOMCFBDFN_JMBMOCBBBEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JMBMOCBBBEM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MEAGKJGPAOO = ::GGHEGHCAIEH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MEAGKJGPAOO { static constexpr ::std::uintptr_t rva = 0xCB42960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MEAGKJGPAOO"; using Fn = Fn_MEAGKJGPAOO; };
    ::GGHEGHCAIEH* MEAGKJGPAOO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJOMCFBDFN_MEAGKJGPAOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGHEGHCAIEH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJOMCFBDFN_MEAGKJGPAOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GGHEGHCAIEH* CallVirtual_MEAGKJGPAOO(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::GGHEGHCAIEH*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBJOMCFBDFN) == 0x20, "NBJOMCFBDFN size mismatch");
static_assert(offsetof(NBJOMCFBDFN, CEFLLELKFOP) == 0x10, "NBJOMCFBDFN.CEFLLELKFOP offset mismatch");
static_assert(offsetof(NBJOMCFBDFN, OMLAHOMDEID) == 0x18, "NBJOMCFBDFN.OMLAHOMDEID offset mismatch");
UNITYSDK_DIAG_POP
