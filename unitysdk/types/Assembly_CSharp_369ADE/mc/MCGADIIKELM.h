#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCGADIIKELM_CTOR_OFFSET UNITYSDK_OFFSET(0xC8A5090)
#define MCGADIIKELM_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0xC8A4E30)
#define MCGADIIKELM_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xC8A4F80)
#define MCGADIIKELM_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xC8A4EC0)
#define MCGADIIKELM_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xC8A4FE0)

namespace offsets {
struct MCGADIIKELM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87712u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COEMCOBPMKD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8A5090u;
    static constexpr ::std::uintptr_t kRva_BGOMKDMBLKK = 0xC8A4E30u;
    static constexpr int kSlot_BGOMKDMBLKK = 4;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0xC8A4F80u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xC8A4EC0u;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xC8A4FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCGADIIKELM_TypeDefinitionIndex = 87712u;
#pragma pack(push, 1)
class MCGADIIKELM : public ::Il2CppObject {
public:
    using MAKPDJNJJMB = ::MCGADIIKELM__MAKPDJNJJMB;
    ::System::Int32 COEMCOBPMKD; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8A5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCGADIIKELM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCGADIIKELM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGOMKDMBLKK = ::System::IDisposable* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BGOMKDMBLKK { static constexpr ::std::uintptr_t rva = 0xC8A4E30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BGOMKDMBLKK"; using Fn = Fn_BGOMKDMBLKK; };
    ::System::IDisposable* BGOMKDMBLKK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCGADIIKELM_BGOMKDMBLKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCGADIIKELM_BGOMKDMBLKK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_BGOMKDMBLKK(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0xC8A4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    ::System::Void GPLLONMEDAC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCGADIIKELM_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCGADIIKELM_GPLLONMEDAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xC8A4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    static ::System::Void FFKBFPKEPEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCGADIIKELM_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCGADIIKELM_FFKBFPKEPEN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xC8A4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    static ::System::Void NMPLHCJKEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCGADIIKELM_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCGADIIKELM_NMPLHCJKEOI_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCGADIIKELM) == 0x18, "MCGADIIKELM size mismatch");
static_assert(offsetof(MCGADIIKELM, COEMCOBPMKD) == 0x10, "MCGADIIKELM.COEMCOBPMKD offset mismatch");
UNITYSDK_DIAG_POP
