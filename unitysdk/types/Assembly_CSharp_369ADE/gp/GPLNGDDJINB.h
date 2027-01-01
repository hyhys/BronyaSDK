#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define GPLNGDDJINB_CTOR_OFFSET UNITYSDK_OFFSET(0x1760EF50)
#define GPLNGDDJINB_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0x1760EE20)
#define GPLNGDDJINB_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0x1760EE90)

namespace offsets {
struct GPLNGDDJINB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75382u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAGKJGELBED = 0x18u;
    static constexpr ::std::size_t kField_GPACJHAKGJJ = 0x20u;
    static constexpr ::std::size_t kField_CMMFIGCPDIB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1760EF50u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0x1760EE20u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0x1760EE90u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPLNGDDJINB_TypeDefinitionIndex = 75382u;
#pragma pack(push, 1)
class GPLNGDDJINB : public ::LBAMBIMMJKB {
public:
    ::UnityEngine::Transform* EAGKJGELBED; // 0x18
    ::UnityEngine::UI::Text* GPACJHAKGJJ; // 0x20
    ::UnityEngine::UI::Text* CMMFIGCPDIB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1760EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLNGDDJINB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLNGDDJINB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0x1760EE20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLNGDDJINB_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLNGDDJINB_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0x1760EE90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLNGDDJINB_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLNGDDJINB_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPLNGDDJINB) == 0x30, "GPLNGDDJINB size mismatch");
static_assert(offsetof(GPLNGDDJINB, EAGKJGELBED) == 0x18, "GPLNGDDJINB.EAGKJGELBED offset mismatch");
static_assert(offsetof(GPLNGDDJINB, GPACJHAKGJJ) == 0x20, "GPLNGDDJINB.GPACJHAKGJJ offset mismatch");
static_assert(offsetof(GPLNGDDJINB, CMMFIGCPDIB) == 0x28, "GPLNGDDJINB.CMMFIGCPDIB offset mismatch");
UNITYSDK_DIAG_POP
