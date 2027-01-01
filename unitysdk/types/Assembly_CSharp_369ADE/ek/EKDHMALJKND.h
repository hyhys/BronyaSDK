#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKDHMALJKND_CTOR_OFFSET UNITYSDK_OFFSET(0x16F08CE0)
#define EKDHMALJKND_HHNOCHCDKPP_OFFSET UNITYSDK_OFFSET(0x16F08C00)

namespace offsets {
struct EKDHMALJKND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84859u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F08CE0u;
    static constexpr ::std::uintptr_t kRva_HHNOCHCDKPP = 0x16F08C00u;
    static constexpr int kSlot_HHNOCHCDKPP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKDHMALJKND_TypeDefinitionIndex = 84859u;
#pragma pack(push, 1)
class EKDHMALJKND : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F08CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDHMALJKND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDHMALJKND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHNOCHCDKPP = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HHNOCHCDKPP { static constexpr ::std::uintptr_t rva = 0x16F08C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HHNOCHCDKPP"; using Fn = Fn_HHNOCHCDKPP; };
    ::System::Void HHNOCHCDKPP(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDHMALJKND_HHNOCHCDKPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDHMALJKND_HHNOCHCDKPP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HHNOCHCDKPP(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKDHMALJKND) == 0x10, "EKDHMALJKND size mismatch");
UNITYSDK_DIAG_POP
