#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBICCJAGCDL_CTOR_OFFSET UNITYSDK_OFFSET(0x1796FB60)
#define BBICCJAGCDL_FGHLAGJJMKC_OFFSET UNITYSDK_OFFSET(0x1796FB70)

namespace offsets {
struct BBICCJAGCDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61468u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1796FB60u;
    static constexpr ::std::uintptr_t kRva_FGHLAGJJMKC = 0x1796FB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBICCJAGCDL_TypeDefinitionIndex = 61468u;
#pragma pack(push, 1)
class BBICCJAGCDL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1796FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBICCJAGCDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBICCJAGCDL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGHLAGJJMKC = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FGHLAGJJMKC { static constexpr ::std::uintptr_t rva = 0x1796FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHLAGJJMKC"; using Fn = Fn_FGHLAGJJMKC; };
    ::System::Void FGHLAGJJMKC(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBICCJAGCDL_FGHLAGJJMKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBICCJAGCDL_FGHLAGJJMKC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
