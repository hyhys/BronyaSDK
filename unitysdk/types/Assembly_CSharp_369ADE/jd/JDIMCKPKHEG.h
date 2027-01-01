#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gb/GBLEOHLLHNA.h"

#define JDIMCKPKHEG_CTOR_OFFSET UNITYSDK_OFFSET(0xBFF4D10)
#define JDIMCKPKHEG_PAACMDEDAIN_OFFSET UNITYSDK_OFFSET(0xBFF4D20)
#define JDIMCKPKHEG_BHIBHMIGCAI_OFFSET UNITYSDK_OFFSET(0xBFF4EC0)
#define JDIMCKPKHEG_FBHOPINAFEM_OFFSET UNITYSDK_OFFSET(0xBFF4E30)
#define JDIMCKPKHEG_CJHJAJBJOKO_OFFSET UNITYSDK_OFFSET(0xBFF58E0)
#define JDIMCKPKHEG_OPNKJPKBMGH_OFFSET UNITYSDK_OFFSET(0xBFF58F0)

namespace offsets {
struct JDIMCKPKHEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79335u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFF4D10u;
    static constexpr ::std::uintptr_t kRva_PAACMDEDAIN = 0xBFF4D20u;
    static constexpr int kSlot_PAACMDEDAIN = 8;
    static constexpr ::std::uintptr_t kRva_BHIBHMIGCAI = 0xBFF4EC0u;
    static constexpr ::std::uintptr_t kRva_FBHOPINAFEM = 0xBFF4E30u;
    static constexpr ::std::uintptr_t kRva_CJHJAJBJOKO = 0xBFF58E0u;
    static constexpr int kSlot_CJHJAJBJOKO = 4;
    static constexpr ::std::uintptr_t kRva_OPNKJPKBMGH = 0xBFF58F0u;
    static constexpr int kSlot_OPNKJPKBMGH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDIMCKPKHEG_TypeDefinitionIndex = 79335u;
#pragma pack(push, 1)
class JDIMCKPKHEG : public ::GBLEOHLLHNA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DFHADNIAOAD*, ::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFF4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DFHADNIAOAD* a1, ::MFKLCJHKNBK* a2, ::KBLELMJDBEA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMCKPKHEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFHADNIAOAD*, ::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMCKPKHEG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PAACMDEDAIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAACMDEDAIN { static constexpr ::std::uintptr_t rva = 0xBFF4D20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PAACMDEDAIN"; using Fn = Fn_PAACMDEDAIN; };
    ::System::Void PAACMDEDAIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMCKPKHEG_PAACMDEDAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMCKPKHEG_PAACMDEDAIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAACMDEDAIN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BHIBHMIGCAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHIBHMIGCAI { static constexpr ::std::uintptr_t rva = 0xBFF4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHIBHMIGCAI"; using Fn = Fn_BHIBHMIGCAI; };
    ::System::Void BHIBHMIGCAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMCKPKHEG_BHIBHMIGCAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMCKPKHEG_BHIBHMIGCAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBHOPINAFEM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FBHOPINAFEM { static constexpr ::std::uintptr_t rva = 0xBFF4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBHOPINAFEM"; using Fn = Fn_FBHOPINAFEM; };
    ::System::Boolean FBHOPINAFEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMCKPKHEG_FBHOPINAFEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMCKPKHEG_FBHOPINAFEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJHJAJBJOKO = ::RPG::GameCore::ChimeraTurnBasedStage (*)(void*, const ::MethodInfo*);
    struct Hook_CJHJAJBJOKO { static constexpr ::std::uintptr_t rva = 0xBFF58E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CJHJAJBJOKO"; using Fn = Fn_CJHJAJBJOKO; };
    ::RPG::GameCore::ChimeraTurnBasedStage CJHJAJBJOKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMCKPKHEG_CJHJAJBJOKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraTurnBasedStage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMCKPKHEG_CJHJAJBJOKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraTurnBasedStage CallVirtual_CJHJAJBJOKO() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraTurnBasedStage>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OPNKJPKBMGH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPNKJPKBMGH { static constexpr ::std::uintptr_t rva = 0xBFF58F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OPNKJPKBMGH"; using Fn = Fn_OPNKJPKBMGH; };
    ::System::Boolean OPNKJPKBMGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMCKPKHEG_OPNKJPKBMGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMCKPKHEG_OPNKJPKBMGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OPNKJPKBMGH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDIMCKPKHEG) == 0x28, "JDIMCKPKHEG size mismatch");
UNITYSDK_DIAG_POP
