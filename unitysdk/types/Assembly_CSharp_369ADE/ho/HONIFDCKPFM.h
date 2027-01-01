#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HONIFDCKPFM_CTOR_OFFSET UNITYSDK_OFFSET(0x178A34D0)
#define HONIFDCKPFM_INTERP_OFFSET UNITYSDK_OFFSET(0x178A3540)

namespace offsets {
struct HONIFDCKPFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77374u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A34D0u;
    static constexpr ::std::uintptr_t kRva_Interp = 0x178A3540u;
    static constexpr int kSlot_Interp = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HONIFDCKPFM_TypeDefinitionIndex = 77374u;
#pragma pack(push, 1)
class HONIFDCKPFM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HONIFDCKPFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HONIFDCKPFM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Interp = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_Interp { static constexpr ::std::uintptr_t rva = 0x178A3540u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Interp"; using Fn = Fn_Interp; };
    ::System::Void Interp(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HONIFDCKPFM_INTERP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HONIFDCKPFM_INTERP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Interp(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
