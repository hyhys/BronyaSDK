#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hd/HDJIGMBHENE.h"

#define LIAOGHFPIJP_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B8D80)
#define LIAOGHFPIJP_LLGBOKAFNNL_OFFSET UNITYSDK_OFFSET(0xC6B8DA0)
#define LIAOGHFPIJP_BALFMCIKMMP_OFFSET UNITYSDK_OFFSET(0xC6B8DE0)

namespace offsets {
struct LIAOGHFPIJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63740u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6B8D80u;
    static constexpr ::std::uintptr_t kRva_LLGBOKAFNNL = 0xC6B8DA0u;
    static constexpr int kSlot_LLGBOKAFNNL = 12;
    static constexpr ::std::uintptr_t kRva_BALFMCIKMMP = 0xC6B8DE0u;
    static constexpr int kSlot_BALFMCIKMMP = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIAOGHFPIJP_TypeDefinitionIndex = 63740u;
#pragma pack(push, 1)
class LIAOGHFPIJP : public ::HDJIGMBHENE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6B8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIAOGHFPIJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIAOGHFPIJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLGBOKAFNNL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LLGBOKAFNNL { static constexpr ::std::uintptr_t rva = 0xC6B8DA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LLGBOKAFNNL"; using Fn = Fn_LLGBOKAFNNL; };
    ::System::Boolean LLGBOKAFNNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIAOGHFPIJP_LLGBOKAFNNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIAOGHFPIJP_LLGBOKAFNNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LLGBOKAFNNL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_BALFMCIKMMP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BALFMCIKMMP { static constexpr ::std::uintptr_t rva = 0xC6B8DE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BALFMCIKMMP"; using Fn = Fn_BALFMCIKMMP; };
    ::System::Boolean BALFMCIKMMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIAOGHFPIJP_BALFMCIKMMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIAOGHFPIJP_BALFMCIKMMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BALFMCIKMMP() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIAOGHFPIJP) == 0x20, "LIAOGHFPIJP size mismatch");
UNITYSDK_DIAG_POP
