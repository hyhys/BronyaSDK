#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJDDCKJFGLB_CTOR_OFFSET UNITYSDK_OFFSET(0xBDEA4D0)
#define IJDDCKJFGLB_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xBDEA3D0)
#define IJDDCKJFGLB_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0xBDEA470)

namespace offsets {
struct IJDDCKJFGLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75321u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPAPACKPNJD = 0x10u;
    static constexpr ::std::size_t kField_OHPGEHKFABM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDEA4D0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xBDEA3D0u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0xBDEA470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJDDCKJFGLB_TypeDefinitionIndex = 75321u;
#pragma pack(push, 1)
class IJDDCKJFGLB : public ::Il2CppObject {
public:
    ::Il2CppList<::IOIIFAENPNH*>* HPAPACKPNJD; // 0x10
    ::Il2CppList<::IOIIFAENPNH*>* OHPGEHKFABM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDEA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDDCKJFGLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDDCKJFGLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xBDEA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDDCKJFGLB_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDDCKJFGLB_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0xBDEA470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDDCKJFGLB_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDDCKJFGLB_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJDDCKJFGLB) == 0x20, "IJDDCKJFGLB size mismatch");
static_assert(offsetof(IJDDCKJFGLB, HPAPACKPNJD) == 0x10, "IJDDCKJFGLB.HPAPACKPNJD offset mismatch");
static_assert(offsetof(IJDDCKJFGLB, OHPGEHKFABM) == 0x18, "IJDDCKJFGLB.OHPGEHKFABM offset mismatch");
UNITYSDK_DIAG_POP
