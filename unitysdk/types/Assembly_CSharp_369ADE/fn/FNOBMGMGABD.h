#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNOBMGMGABD_CTOR_OFFSET UNITYSDK_OFFSET(0x17300710)
#define FNOBMGMGABD_MEGHICDMDCP_OFFSET UNITYSDK_OFFSET(0x17300380)
#define FNOBMGMGABD_OBFBHBNNOJI_OFFSET UNITYSDK_OFFSET(0x17300640)

namespace offsets {
struct FNOBMGMGABD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87703u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17300710u;
    static constexpr ::std::uintptr_t kRva_MEGHICDMDCP = 0x17300380u;
    static constexpr ::std::uintptr_t kRva_OBFBHBNNOJI = 0x17300640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNOBMGMGABD_TypeDefinitionIndex = 87703u;
#pragma pack(push, 1)
class FNOBMGMGABD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17300710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOBMGMGABD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOBMGMGABD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEGHICDMDCP = ::Il2CppDictionary<::System::UInt32, ::LOLOOMEHMNF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MEGHICDMDCP { static constexpr ::std::uintptr_t rva = 0x17300380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEGHICDMDCP"; using Fn = Fn_MEGHICDMDCP; };
    ::Il2CppDictionary<::System::UInt32, ::LOLOOMEHMNF*>* MEGHICDMDCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOBMGMGABD_MEGHICDMDCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::LOLOOMEHMNF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOBMGMGABD_MEGHICDMDCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBFBHBNNOJI = ::LLIGOHECDLE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OBFBHBNNOJI { static constexpr ::std::uintptr_t rva = 0x17300640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBFBHBNNOJI"; using Fn = Fn_OBFBHBNNOJI; };
    ::LLIGOHECDLE* OBFBHBNNOJI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOBMGMGABD_OBFBHBNNOJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LLIGOHECDLE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOBMGMGABD_OBFBHBNNOJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNOBMGMGABD) == 0x10, "FNOBMGMGABD size mismatch");
UNITYSDK_DIAG_POP
