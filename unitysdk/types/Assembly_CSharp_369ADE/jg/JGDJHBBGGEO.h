#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define JGDJHBBGGEO_CTOR_OFFSET UNITYSDK_OFFSET(0xC095DC0)
#define JGDJHBBGGEO_UPDATE_OFFSET UNITYSDK_OFFSET(0xC095DD0)
#define JGDJHBBGGEO_ILFCOLOIBEM_OFFSET UNITYSDK_OFFSET(0xC095E20)
#define JGDJHBBGGEO_FAGLKDIJIEF_OFFSET UNITYSDK_OFFSET(0xC095EC0)
#define JGDJHBBGGEO_IKKFEBKBAKD_OFFSET UNITYSDK_OFFSET(0xC095F60)

namespace offsets {
struct JGDJHBBGGEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67806u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC095DC0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xC095DD0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_ILFCOLOIBEM = 0xC095E20u;
    static constexpr ::std::uintptr_t kRva_FAGLKDIJIEF = 0xC095EC0u;
    static constexpr ::std::uintptr_t kRva_IKKFEBKBAKD = 0xC095F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGDJHBBGGEO_TypeDefinitionIndex = 67806u;
#pragma pack(push, 1)
class JGDJHBBGGEO : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC095DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDJHBBGGEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDJHBBGGEO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xC095DD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDJHBBGGEO_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDJHBBGGEO_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ILFCOLOIBEM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ILFCOLOIBEM { static constexpr ::std::uintptr_t rva = 0xC095E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFCOLOIBEM"; using Fn = Fn_ILFCOLOIBEM; };
    ::System::UInt32 ILFCOLOIBEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDJHBBGGEO_ILFCOLOIBEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDJHBBGGEO_ILFCOLOIBEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAGLKDIJIEF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FAGLKDIJIEF { static constexpr ::std::uintptr_t rva = 0xC095EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAGLKDIJIEF"; using Fn = Fn_FAGLKDIJIEF; };
    ::System::Boolean FAGLKDIJIEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDJHBBGGEO_FAGLKDIJIEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDJHBBGGEO_FAGLKDIJIEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKKFEBKBAKD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IKKFEBKBAKD { static constexpr ::std::uintptr_t rva = 0xC095F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKKFEBKBAKD"; using Fn = Fn_IKKFEBKBAKD; };
    ::System::UInt32 IKKFEBKBAKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDJHBBGGEO_IKKFEBKBAKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDJHBBGGEO_IKKFEBKBAKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGDJHBBGGEO) == 0x28, "JGDJHBBGGEO size mismatch");
UNITYSDK_DIAG_POP
