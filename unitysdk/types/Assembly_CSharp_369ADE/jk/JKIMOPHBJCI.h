#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKIMOPHBJCI_CTOR_OFFSET UNITYSDK_OFFSET(0xC132930)
#define JKIMOPHBJCI_ALMJOFLGNKF_OFFSET UNITYSDK_OFFSET(0xC132B70)
#define JKIMOPHBJCI_MPBPPONPAHF_OFFSET UNITYSDK_OFFSET(0xC132E40)
#define JKIMOPHBJCI_JHAGLGHIPIA_OFFSET UNITYSDK_OFFSET(0xC132E90)
#define JKIMOPHBJCI_OFANBDMFMED_OFFSET UNITYSDK_OFFSET(0xC1330C0)

namespace offsets {
struct JKIMOPHBJCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85438u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLDMPGEBPKN = 0x10u;
    static constexpr ::std::size_t kField_LHCJLCMMLKK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC132930u;
    static constexpr ::std::uintptr_t kRva_ALMJOFLGNKF = 0xC132B70u;
    static constexpr int kSlot_ALMJOFLGNKF = 4;
    static constexpr ::std::uintptr_t kRva_MPBPPONPAHF = 0xC132E40u;
    static constexpr int kSlot_MPBPPONPAHF = 5;
    static constexpr ::std::uintptr_t kRva_JHAGLGHIPIA = 0xC132E90u;
    static constexpr int kSlot_JHAGLGHIPIA = 6;
    static constexpr ::std::uintptr_t kRva_OFANBDMFMED = 0xC1330C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKIMOPHBJCI_TypeDefinitionIndex = 85438u;
#pragma pack(push, 1)
class JKIMOPHBJCI : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* CLDMPGEBPKN; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppArray<::System::UInt32>*>* LHCJLCMMLKK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC132930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKIMOPHBJCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKIMOPHBJCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALMJOFLGNKF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ALMJOFLGNKF { static constexpr ::std::uintptr_t rva = 0xC132B70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ALMJOFLGNKF"; using Fn = Fn_ALMJOFLGNKF; };
    ::Il2CppObject* ALMJOFLGNKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKIMOPHBJCI_ALMJOFLGNKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKIMOPHBJCI_ALMJOFLGNKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ALMJOFLGNKF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MPBPPONPAHF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MPBPPONPAHF { static constexpr ::std::uintptr_t rva = 0xC132E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MPBPPONPAHF"; using Fn = Fn_MPBPPONPAHF; };
    ::Il2CppObject* MPBPPONPAHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKIMOPHBJCI_MPBPPONPAHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKIMOPHBJCI_MPBPPONPAHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MPBPPONPAHF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JHAGLGHIPIA = ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_JHAGLGHIPIA { static constexpr ::std::uintptr_t rva = 0xC132E90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JHAGLGHIPIA"; using Fn = Fn_JHAGLGHIPIA; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* JHAGLGHIPIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKIMOPHBJCI_JHAGLGHIPIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKIMOPHBJCI_JHAGLGHIPIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* CallVirtual_JHAGLGHIPIA() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OFANBDMFMED = ::Il2CppObject* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_OFANBDMFMED { static constexpr ::std::uintptr_t rva = 0xC1330C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFANBDMFMED"; using Fn = Fn_OFANBDMFMED; };
    ::Il2CppObject* OFANBDMFMED(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKIMOPHBJCI_OFANBDMFMED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKIMOPHBJCI_OFANBDMFMED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKIMOPHBJCI) == 0x20, "JKIMOPHBJCI size mismatch");
static_assert(offsetof(JKIMOPHBJCI, CLDMPGEBPKN) == 0x10, "JKIMOPHBJCI.CLDMPGEBPKN offset mismatch");
static_assert(offsetof(JKIMOPHBJCI, LHCJLCMMLKK) == 0x18, "JKIMOPHBJCI.LHCJLCMMLKK offset mismatch");
UNITYSDK_DIAG_POP
