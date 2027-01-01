#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/as/AsyncStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IDHNPGBOIKD.h"

#define HFCOGLIEHFB_CTOR_OFFSET UNITYSDK_OFFSET(0x177275C0)
#define HFCOGLIEHFB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17727530)

namespace offsets {
struct HFCOGLIEHFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88534u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDJKPABPJHO = 0x28u;
    static constexpr ::std::size_t kField_FFEPLIHOFLA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177275C0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x17727530u;
    static constexpr int kSlot_KHGIKBFDLFB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFCOGLIEHFB_TypeDefinitionIndex = 88534u;
#pragma pack(push, 1)
class HFCOGLIEHFB : public ::IDHNPGBOIKD {
public:
    ::RPG::Client::IAssetOperation* NDJKPABPJHO; // 0x28
    ::RPG::Client::AssetSystem::Test::AsyncStatus FFEPLIHOFLA; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177275C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCOGLIEHFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCOGLIEHFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x17727530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCOGLIEHFB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCOGLIEHFB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFCOGLIEHFB) == 0x38, "HFCOGLIEHFB size mismatch");
static_assert(offsetof(HFCOGLIEHFB, NDJKPABPJHO) == 0x28, "HFCOGLIEHFB.NDJKPABPJHO offset mismatch");
static_assert(offsetof(HFCOGLIEHFB, FFEPLIHOFLA) == 0x30, "HFCOGLIEHFB.FFEPLIHOFLA offset mismatch");
UNITYSDK_DIAG_POP
