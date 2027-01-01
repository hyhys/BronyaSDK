#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDLECPPJGKN_CTOR_OFFSET UNITYSDK_OFFSET(0x176EE0E0)
#define HDLECPPJGKN_ALEBBJAFIOG_OFFSET UNITYSDK_OFFSET(0x176ED080)

namespace offsets {
struct HDLECPPJGKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67772u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176EE0E0u;
    static constexpr ::std::uintptr_t kRva_ALEBBJAFIOG = 0x176ED080u;
    static constexpr int kSlot_ALEBBJAFIOG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDLECPPJGKN_TypeDefinitionIndex = 67772u;
#pragma pack(push, 1)
class HDLECPPJGKN : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::HDLECPPJGKN__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass0_1 = ::HDLECPPJGKN__u_u_c_u_DisplayClass0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176EE0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLECPPJGKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLECPPJGKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALEBBJAFIOG = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::NDPFOOJIAIJ*, ::System::String**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ALEBBJAFIOG { static constexpr ::std::uintptr_t rva = 0x176ED080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ALEBBJAFIOG"; using Fn = Fn_ALEBBJAFIOG; };
    ::System::Boolean ALEBBJAFIOG(::System::UInt32 a1, ::System::UInt32 a2, ::NDPFOOJIAIJ* a3, ::System::String** a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLECPPJGKN_ALEBBJAFIOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::NDPFOOJIAIJ*, ::System::String**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLECPPJGKN_ALEBBJAFIOG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ALEBBJAFIOG(::System::UInt32 a1, ::System::UInt32 a2, ::NDPFOOJIAIJ* a3, ::System::String** a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDLECPPJGKN) == 0x10, "HDLECPPJGKN size mismatch");
UNITYSDK_DIAG_POP
