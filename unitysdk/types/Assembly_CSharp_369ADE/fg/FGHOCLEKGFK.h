#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define FGHOCLEKGFK_CTOR_OFFSET UNITYSDK_OFFSET(0x171B0380)
#define FGHOCLEKGFK_PGJHDJALJOJ_OFFSET UNITYSDK_OFFSET(0x171B0390)
#define FGHOCLEKGFK_ALCIHKHPMLJ_OFFSET UNITYSDK_OFFSET(0x171B0430)

namespace offsets {
struct FGHOCLEKGFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67795u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171B0380u;
    static constexpr ::std::uintptr_t kRva_PGJHDJALJOJ = 0x171B0390u;
    static constexpr ::std::uintptr_t kRva_ALCIHKHPMLJ = 0x171B0430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGHOCLEKGFK_TypeDefinitionIndex = 67795u;
#pragma pack(push, 1)
class FGHOCLEKGFK : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171B0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHOCLEKGFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHOCLEKGFK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGJHDJALJOJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PGJHDJALJOJ { static constexpr ::std::uintptr_t rva = 0x171B0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGJHDJALJOJ"; using Fn = Fn_PGJHDJALJOJ; };
    ::Il2CppObject* PGJHDJALJOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHOCLEKGFK_PGJHDJALJOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHOCLEKGFK_PGJHDJALJOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ALCIHKHPMLJ = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ALCIHKHPMLJ { static constexpr ::std::uintptr_t rva = 0x171B0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALCIHKHPMLJ"; using Fn = Fn_ALCIHKHPMLJ; };
    ::System::UInt32 ALCIHKHPMLJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHOCLEKGFK_ALCIHKHPMLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHOCLEKGFK_ALCIHKHPMLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGHOCLEKGFK) == 0x28, "FGHOCLEKGFK size mismatch");
UNITYSDK_DIAG_POP
