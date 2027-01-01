#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ka/KANKEPCJION.h"

#define DNLBGJNPCON_CTOR_OFFSET UNITYSDK_OFFSET(0x13E857D0)
#define DNLBGJNPCON_ODGLEFLLDPI_OFFSET UNITYSDK_OFFSET(0x13E85660)
#define DNLBGJNPCON_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0x13E85710)

namespace offsets {
struct DNLBGJNPCON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75212u;
    static constexpr ::std::size_t kSize = 0x168u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIGBPHADHJD = 0x160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E857D0u;
    static constexpr ::std::uintptr_t kRva_ODGLEFLLDPI = 0x13E85660u;
    static constexpr int kSlot_ODGLEFLLDPI = 47;
    static constexpr ::std::uintptr_t kRva_NJBDJBHEBAN = 0x13E85710u;
    static constexpr int kSlot_NJBDJBHEBAN = 37;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNLBGJNPCON_TypeDefinitionIndex = 75212u;
#pragma pack(push, 1)
class DNLBGJNPCON : public ::KANKEPCJION {
public:
    ::System::Action* DIGBPHADHJD; // 0x160
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E857D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLBGJNPCON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLBGJNPCON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODGLEFLLDPI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ODGLEFLLDPI { static constexpr ::std::uintptr_t rva = 0x13E85660u; static constexpr int slot = 47; static constexpr ::std::string_view name = "ODGLEFLLDPI"; using Fn = Fn_ODGLEFLLDPI; };
    ::System::Boolean ODGLEFLLDPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLBGJNPCON_ODGLEFLLDPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLBGJNPCON_ODGLEFLLDPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ODGLEFLLDPI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_NJBDJBHEBAN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJBDJBHEBAN { static constexpr ::std::uintptr_t rva = 0x13E85710u; static constexpr int slot = 37; static constexpr ::std::string_view name = "NJBDJBHEBAN"; using Fn = Fn_NJBDJBHEBAN; };
    ::System::Void NJBDJBHEBAN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLBGJNPCON_NJBDJBHEBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLBGJNPCON_NJBDJBHEBAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJBDJBHEBAN(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNLBGJNPCON) == 0x168, "DNLBGJNPCON size mismatch");
static_assert(offsetof(DNLBGJNPCON, DIGBPHADHJD) == 0x160, "DNLBGJNPCON.DIGBPHADHJD offset mismatch");
UNITYSDK_DIAG_POP
