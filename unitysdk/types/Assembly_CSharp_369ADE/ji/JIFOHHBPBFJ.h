#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHCGLAHENDN.h"

#define JIFOHHBPBFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC0F9770)
#define JIFOHHBPBFJ_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xC0F98C0)
#define JIFOHHBPBFJ_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xC0F9920)
#define JIFOHHBPBFJ_FGHMGELFGKM_OFFSET UNITYSDK_OFFSET(0xC0F9980)

namespace offsets {
struct JIFOHHBPBFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82535u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFPAHLICBEI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0F9770u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0xC0F98C0u;
    static constexpr int kSlot_MOKNCFJICIC = 4;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0xC0F9920u;
    static constexpr int kSlot_DHFBDMHFNIK = 5;
    static constexpr ::std::uintptr_t kRva_FGHMGELFGKM = 0xC0F9980u;
    static constexpr int kSlot_FGHMGELFGKM = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIFOHHBPBFJ_TypeDefinitionIndex = 82535u;
#pragma pack(push, 1)
class JIFOHHBPBFJ : public ::CHCGLAHENDN {
public:
    ::NEGEJAKHGNP* KFPAHLICBEI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::LLAJMFHDHNK*, ::NEGEJAKHGNP*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0F9770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::LLAJMFHDHNK* a2, ::NEGEJAKHGNP* a3, ::Il2CppArray<::System::UInt32>* a4, ::System::UInt32 a5, ::RPG::GameCore::BangbooVsChenlingTag a6, ::RPG::GameCore::BangbooVsChenlingTag a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIFOHHBPBFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::LLAJMFHDHNK*, ::NEGEJAKHGNP*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIFOHHBPBFJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0xC0F98C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIFOHHBPBFJ_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIFOHHBPBFJ_MOKNCFJICIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MOKNCFJICIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0xC0F9920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIFOHHBPBFJ_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIFOHHBPBFJ_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DHFBDMHFNIK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FGHMGELFGKM = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_FGHMGELFGKM { static constexpr ::std::uintptr_t rva = 0xC0F9980u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FGHMGELFGKM"; using Fn = Fn_FGHMGELFGKM; };
    ::System::Void FGHMGELFGKM(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIFOHHBPBFJ_FGHMGELFGKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIFOHHBPBFJ_FGHMGELFGKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FGHMGELFGKM(::AOPFJGOELGI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIFOHHBPBFJ) == 0x38, "JIFOHHBPBFJ size mismatch");
static_assert(offsetof(JIFOHHBPBFJ, KFPAHLICBEI) == 0x30, "JIFOHHBPBFJ.KFPAHLICBEI offset mismatch");
UNITYSDK_DIAG_POP
