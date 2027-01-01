#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHCGLAHENDN.h"

#define EIFGKACGIPD_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB5590)
#define EIFGKACGIPD_GET_FLIPPED_OFFSET UNITYSDK_OFFSET(0x16EB5580)
#define EIFGKACGIPD_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0x16EB56F0)
#define EIFGKACGIPD_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0x16EB5750)
#define EIFGKACGIPD_FGHMGELFGKM_OFFSET UNITYSDK_OFFSET(0x16EB57B0)

namespace offsets {
struct EIFGKACGIPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82533u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFPAHLICBEI = 0x30u;
    static constexpr ::std::size_t kField_m_Flipped_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EB5590u;
    static constexpr ::std::uintptr_t kRva_get_Flipped = 0x16EB5580u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0x16EB56F0u;
    static constexpr int kSlot_MOKNCFJICIC = 4;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0x16EB5750u;
    static constexpr int kSlot_DHFBDMHFNIK = 5;
    static constexpr ::std::uintptr_t kRva_FGHMGELFGKM = 0x16EB57B0u;
    static constexpr int kSlot_FGHMGELFGKM = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIFGKACGIPD_TypeDefinitionIndex = 82533u;
#pragma pack(push, 1)
class EIFGKACGIPD : public ::CHCGLAHENDN {
public:
    ::JKLMIGANGCM* KFPAHLICBEI; // 0x30
    ::System::Boolean m_Flipped_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::LLAJMFHDHNK*, ::JKLMIGANGCM*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EB5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::LLAJMFHDHNK* a2, ::JKLMIGANGCM* a3, ::Il2CppArray<::System::UInt32>* a4, ::System::UInt32 a5, ::RPG::GameCore::BangbooVsChenlingTag a6, ::RPG::GameCore::BangbooVsChenlingTag a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFGKACGIPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::LLAJMFHDHNK*, ::JKLMIGANGCM*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFGKACGIPD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_get_Flipped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flipped { static constexpr ::std::uintptr_t rva = 0x16EB5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Flipped"; using Fn = Fn_get_Flipped; };
    ::System::Boolean get_Flipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFGKACGIPD_GET_FLIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFGKACGIPD_GET_FLIPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0x16EB56F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFGKACGIPD_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFGKACGIPD_MOKNCFJICIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MOKNCFJICIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0x16EB5750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFGKACGIPD_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFGKACGIPD_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DHFBDMHFNIK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FGHMGELFGKM = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_FGHMGELFGKM { static constexpr ::std::uintptr_t rva = 0x16EB57B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FGHMGELFGKM"; using Fn = Fn_FGHMGELFGKM; };
    ::System::Void FGHMGELFGKM(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFGKACGIPD_FGHMGELFGKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFGKACGIPD_FGHMGELFGKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FGHMGELFGKM(::AOPFJGOELGI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIFGKACGIPD) == 0x40, "EIFGKACGIPD size mismatch");
static_assert(offsetof(EIFGKACGIPD, KFPAHLICBEI) == 0x30, "EIFGKACGIPD.KFPAHLICBEI offset mismatch");
static_assert(offsetof(EIFGKACGIPD, m_Flipped_k_u_BackingField) == 0x38, "EIFGKACGIPD.m_Flipped_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
