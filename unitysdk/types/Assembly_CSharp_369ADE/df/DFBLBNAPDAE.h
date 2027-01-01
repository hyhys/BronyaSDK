#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFBLBNAPDAE_CTOR_OFFSET UNITYSDK_OFFSET(0xFE10210)
#define DFBLBNAPDAE_LKLNNBDFAGH_OFFSET UNITYSDK_OFFSET(0xFE10070)
#define DFBLBNAPDAE_KMBEGBMJLND_OFFSET UNITYSDK_OFFSET(0xFE10140)

namespace offsets {
struct DFBLBNAPDAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84829u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE10210u;
    static constexpr ::std::uintptr_t kRva_LKLNNBDFAGH = 0xFE10070u;
    static constexpr int kSlot_LKLNNBDFAGH = 4;
    static constexpr ::std::uintptr_t kRva_KMBEGBMJLND = 0xFE10140u;
    static constexpr int kSlot_KMBEGBMJLND = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFBLBNAPDAE_TypeDefinitionIndex = 84829u;
#pragma pack(push, 1)
class DFBLBNAPDAE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE10210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBLBNAPDAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBLBNAPDAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKLNNBDFAGH = ::DMIIBJINHNI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LKLNNBDFAGH { static constexpr ::std::uintptr_t rva = 0xFE10070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LKLNNBDFAGH"; using Fn = Fn_LKLNNBDFAGH; };
    ::DMIIBJINHNI* LKLNNBDFAGH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBLBNAPDAE_LKLNNBDFAGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMIIBJINHNI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBLBNAPDAE_LKLNNBDFAGH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DMIIBJINHNI* CallVirtual_LKLNNBDFAGH(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::DMIIBJINHNI*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KMBEGBMJLND = ::PBHJHNFMFDH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KMBEGBMJLND { static constexpr ::std::uintptr_t rva = 0xFE10140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KMBEGBMJLND"; using Fn = Fn_KMBEGBMJLND; };
    ::PBHJHNFMFDH* KMBEGBMJLND(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBLBNAPDAE_KMBEGBMJLND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBHJHNFMFDH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBLBNAPDAE_KMBEGBMJLND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::PBHJHNFMFDH* CallVirtual_KMBEGBMJLND(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::PBHJHNFMFDH*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFBLBNAPDAE) == 0x10, "DFBLBNAPDAE size mismatch");
UNITYSDK_DIAG_POP
