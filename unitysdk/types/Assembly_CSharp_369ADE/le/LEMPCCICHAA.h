#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eh/EHDCFBBIJIM.h"

#define LEMPCCICHAA_CTOR_OFFSET UNITYSDK_OFFSET(0xC6420F0)
#define LEMPCCICHAA_GAGLFGLKEOJ_OFFSET UNITYSDK_OFFSET(0xC641FF0)

namespace offsets {
struct LEMPCCICHAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81874u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6420F0u;
    static constexpr ::std::uintptr_t kRva_GAGLFGLKEOJ = 0xC641FF0u;
    static constexpr int kSlot_GAGLFGLKEOJ = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEMPCCICHAA_TypeDefinitionIndex = 81874u;
#pragma pack(push, 1)
class LEMPCCICHAA : public ::EHDCFBBIJIM {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6420F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMPCCICHAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMPCCICHAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAGLFGLKEOJ = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GAGLFGLKEOJ { static constexpr ::std::uintptr_t rva = 0xC641FF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAGLFGLKEOJ"; using Fn = Fn_GAGLFGLKEOJ; };
    ::System::String* GAGLFGLKEOJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMPCCICHAA_GAGLFGLKEOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMPCCICHAA_GAGLFGLKEOJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GAGLFGLKEOJ(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEMPCCICHAA) == 0x20, "LEMPCCICHAA size mismatch");
UNITYSDK_DIAG_POP
