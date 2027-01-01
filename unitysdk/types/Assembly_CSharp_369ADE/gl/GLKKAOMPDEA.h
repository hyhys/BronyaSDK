#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define GLKKAOMPDEA_CTOR_OFFSET UNITYSDK_OFFSET(0x1755ACA0)
#define GLKKAOMPDEA_GBIKMEMOECC_OFFSET UNITYSDK_OFFSET(0x1755ACB0)
#define GLKKAOMPDEA_UPDATE_OFFSET UNITYSDK_OFFSET(0x1755AD50)

namespace offsets {
struct GLKKAOMPDEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67809u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1755ACA0u;
    static constexpr ::std::uintptr_t kRva_GBIKMEMOECC = 0x1755ACB0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1755AD50u;
    static constexpr int kSlot_Update = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLKKAOMPDEA_TypeDefinitionIndex = 67809u;
#pragma pack(push, 1)
class GLKKAOMPDEA : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1755ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLKKAOMPDEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLKKAOMPDEA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBIKMEMOECC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GBIKMEMOECC { static constexpr ::std::uintptr_t rva = 0x1755ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBIKMEMOECC"; using Fn = Fn_GBIKMEMOECC; };
    ::System::UInt32 GBIKMEMOECC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLKKAOMPDEA_GBIKMEMOECC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLKKAOMPDEA_GBIKMEMOECC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1755AD50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLKKAOMPDEA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLKKAOMPDEA_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLKKAOMPDEA) == 0x28, "GLKKAOMPDEA size mismatch");
UNITYSDK_DIAG_POP
