#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILJBKKCHDDP_CTOR_OFFSET UNITYSDK_OFFSET(0xBE674F0)
#define ILJBKKCHDDP_BKHKBEJCGJK_OFFSET UNITYSDK_OFFSET(0xBE67420)
#define ILJBKKCHDDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE67480)

namespace offsets {
struct ILJBKKCHDDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77257u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE674F0u;
    static constexpr ::std::uintptr_t kRva_BKHKBEJCGJK = 0xBE67420u;
    static constexpr int kSlot_BKHKBEJCGJK = 35;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE67480u;
    static constexpr int kSlot_Dispose = 36;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILJBKKCHDDP_TypeDefinitionIndex = 77257u;
#pragma pack(push, 1)
class ILJBKKCHDDP : public ::Il2CppList<::UnityEngine::Material*> {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE674F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILJBKKCHDDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILJBKKCHDDP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKHKBEJCGJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKHKBEJCGJK { static constexpr ::std::uintptr_t rva = 0xBE67420u; static constexpr int slot = 35; static constexpr ::std::string_view name = "BKHKBEJCGJK"; using Fn = Fn_BKHKBEJCGJK; };
    ::System::Void BKHKBEJCGJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILJBKKCHDDP_BKHKBEJCGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILJBKKCHDDP_BKHKBEJCGJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKHKBEJCGJK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE67480u; static constexpr int slot = 36; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILJBKKCHDDP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILJBKKCHDDP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILJBKKCHDDP) == 0x20, "ILJBKKCHDDP size mismatch");
UNITYSDK_DIAG_POP
