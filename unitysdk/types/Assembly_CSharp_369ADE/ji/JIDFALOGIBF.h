#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BOIKIMJHDHK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CAHKKMIFGGB.h"

#define JIDFALOGIBF_CTOR_OFFSET UNITYSDK_OFFSET(0xC0F8190)
#define JIDFALOGIBF_CJDNCBHLOGD_OFFSET UNITYSDK_OFFSET(0xC0F80F0)

namespace offsets {
struct JIDFALOGIBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67700u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0F8190u;
    static constexpr ::std::uintptr_t kRva_CJDNCBHLOGD = 0xC0F80F0u;
    static constexpr int kSlot_CJDNCBHLOGD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIDFALOGIBF_TypeDefinitionIndex = 67700u;
#pragma pack(push, 1)
class JIDFALOGIBF : public ::BOIKIMJHDHK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0F8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIDFALOGIBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIDFALOGIBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJDNCBHLOGD = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, ::CAHKKMIFGGB, const ::MethodInfo*);
    struct Hook_CJDNCBHLOGD { static constexpr ::std::uintptr_t rva = 0xC0F80F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CJDNCBHLOGD"; using Fn = Fn_CJDNCBHLOGD; };
    ::System::Int32 CJDNCBHLOGD(::System::UInt32 a1, ::System::UInt32 a2, ::CAHKKMIFGGB a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIDFALOGIBF_CJDNCBHLOGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, ::CAHKKMIFGGB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIDFALOGIBF_CJDNCBHLOGD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CJDNCBHLOGD(::System::UInt32 a1, ::System::UInt32 a2, ::CAHKKMIFGGB a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIDFALOGIBF) == 0x10, "JIDFALOGIBF size mismatch");
UNITYSDK_DIAG_POP
