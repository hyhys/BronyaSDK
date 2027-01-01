#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/ServerPrefsType.h"

#define BGMGOKBDCDK_CTOR_OFFSET UNITYSDK_OFFSET(0xC22A460)
#define BGMGOKBDCDK_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xC22A3F0)
#define BGMGOKBDCDK_SET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xC22A400)
#define BGMGOKBDCDK_EEMIMDNHKDA_OFFSET UNITYSDK_OFFSET(0xC22A410)
#define BGMGOKBDCDK_FAEEPJGMLDL_OFFSET UNITYSDK_OFFSET(0xC22A560)
#define BGMGOKBDCDK_ICCOMGBIMHD_OFFSET UNITYSDK_OFFSET(0xC22A670)
#define BGMGOKBDCDK_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xC22A760)
#define BGMGOKBDCDK_FEOIACKPMNK_OFFSET UNITYSDK_OFFSET(0xC22AA10)
#define BGMGOKBDCDK_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC22ABE0)
#define BGMGOKBDCDK_EKFEBJHOMAB_OFFSET UNITYSDK_OFFSET(0xC22AC70)
#define BGMGOKBDCDK_OBMHAOFAMJL_OFFSET UNITYSDK_OFFSET(0xC22ACB0)

namespace offsets {
struct BGMGOKBDCDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71058u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKMFFKJHIAE = 0x10u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x18u;
    static constexpr ::std::size_t kField_EFLEBLIIHEJ = 0x20u;
    static constexpr ::std::size_t kField_OEOFJBLFMJP = 0x28u;
    static constexpr ::std::size_t kField_OGAGIKLCGPL = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsDirty_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_MJPHEEFHDII = 0x34u;
    static constexpr ::std::uint32_t kStatic_OFPDBJCHGIM = 0x52E60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC22A460u;
    static constexpr ::std::uintptr_t kRva_get_IsDirty = 0xC22A3F0u;
    static constexpr ::std::uintptr_t kRva_set_IsDirty = 0xC22A400u;
    static constexpr ::std::uintptr_t kRva_EEMIMDNHKDA = 0xC22A410u;
    static constexpr ::std::uintptr_t kRva_FAEEPJGMLDL = 0xC22A560u;
    static constexpr ::std::uintptr_t kRva_ICCOMGBIMHD = 0xC22A670u;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0xC22A760u;
    static constexpr ::std::uintptr_t kRva_FEOIACKPMNK = 0xC22AA10u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC22ABE0u;
    static constexpr ::std::uintptr_t kRva_EKFEBJHOMAB = 0xC22AC70u;
    static constexpr ::std::uintptr_t kRva_OBMHAOFAMJL = 0xC22ACB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGMGOKBDCDK_TypeDefinitionIndex = 71058u;
#pragma pack(push, 1)
class BGMGOKBDCDK : public ::Il2CppObject {
public:
    ::System::Type* LKMFFKJHIAE; // 0x10
    ::System::String* OENAMINOLLF; // 0x18
    ::FCOEMCEDLNL* EFLEBLIIHEJ; // 0x20
    ::RPG::GameCore::ServerPrefsType OEOFJBLFMJP; // 0x28
    ::System::UInt32 OGAGIKLCGPL; // 0x2C
    ::System::Boolean m_IsDirty_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 MJPHEEFHDII; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_OFPDBJCHGIM() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BGMGOKBDCDK_TypeDefinitionIndex, 0x52E60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ServerPrefsType, ::System::Type*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC22A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ServerPrefsType a1, ::System::Type* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMGOKBDCDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ServerPrefsType, ::System::Type*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMGOKBDCDK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDirty { static constexpr ::std::uintptr_t rva = 0xC22A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDirty"; using Fn = Fn_get_IsDirty; };
    ::System::Boolean get_IsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMGOKBDCDK_GET_ISDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMGOKBDCDK_GET_ISDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDirty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDirty { static constexpr ::std::uintptr_t rva = 0xC22A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDirty"; using Fn = Fn_set_IsDirty; };
    ::System::Void set_IsDirty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMGOKBDCDK_SET_ISDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMGOKBDCDK_SET_ISDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEMIMDNHKDA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EEMIMDNHKDA { static constexpr ::std::uintptr_t rva = 0xC22A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEMIMDNHKDA"; using Fn = Fn_EEMIMDNHKDA; };
    ::System::Int32 EEMIMDNHKDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMGOKBDCDK_EEMIMDNHKDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMGOKBDCDK_EEMIMDNHKDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEEPJGMLDL = ::System::Void (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_FAEEPJGMLDL { static constexpr ::std::uintptr_t rva = 0xC22A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEEPJGMLDL"; using Fn = Fn_FAEEPJGMLDL; };
    ::System::Void FAEEPJGMLDL(::Google::Protobuf::ByteString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMGOKBDCDK_FAEEPJGMLDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMGOKBDCDK_FAEEPJGMLDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICCOMGBIMHD = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ICCOMGBIMHD { static constexpr ::std::uintptr_t rva = 0xC22A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICCOMGBIMHD"; using Fn = Fn_ICCOMGBIMHD; };
    ::System::Void ICCOMGBIMHD(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMGOKBDCDK_ICCOMGBIMHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMGOKBDCDK_ICCOMGBIMHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, ::FCOEMCEDLNL*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0xC22A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(::FCOEMCEDLNL* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMGOKBDCDK_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCOEMCEDLNL*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMGOKBDCDK_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FEOIACKPMNK = ::Google::Protobuf::ByteString* (*)(void*, const ::MethodInfo*);
    struct Hook_FEOIACKPMNK { static constexpr ::std::uintptr_t rva = 0xC22AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEOIACKPMNK"; using Fn = Fn_FEOIACKPMNK; };
    ::Google::Protobuf::ByteString* FEOIACKPMNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMGOKBDCDK_FEOIACKPMNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ByteString* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMGOKBDCDK_FEOIACKPMNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC22ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMGOKBDCDK_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMGOKBDCDK_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKFEBJHOMAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKFEBJHOMAB { static constexpr ::std::uintptr_t rva = 0xC22AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKFEBJHOMAB"; using Fn = Fn_EKFEBJHOMAB; };
    ::System::Void EKFEBJHOMAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMGOKBDCDK_EKFEBJHOMAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMGOKBDCDK_EKFEBJHOMAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBMHAOFAMJL = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBMHAOFAMJL { static constexpr ::std::uintptr_t rva = 0xC22ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBMHAOFAMJL"; using Fn = Fn_OBMHAOFAMJL; };
    static ::System::Void OBMHAOFAMJL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMGOKBDCDK_OBMHAOFAMJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMGOKBDCDK_OBMHAOFAMJL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGMGOKBDCDK) == 0x38, "BGMGOKBDCDK size mismatch");
static_assert(offsetof(BGMGOKBDCDK, LKMFFKJHIAE) == 0x10, "BGMGOKBDCDK.LKMFFKJHIAE offset mismatch");
static_assert(offsetof(BGMGOKBDCDK, OENAMINOLLF) == 0x18, "BGMGOKBDCDK.OENAMINOLLF offset mismatch");
static_assert(offsetof(BGMGOKBDCDK, EFLEBLIIHEJ) == 0x20, "BGMGOKBDCDK.EFLEBLIIHEJ offset mismatch");
static_assert(offsetof(BGMGOKBDCDK, OEOFJBLFMJP) == 0x28, "BGMGOKBDCDK.OEOFJBLFMJP offset mismatch");
static_assert(offsetof(BGMGOKBDCDK, OGAGIKLCGPL) == 0x2C, "BGMGOKBDCDK.OGAGIKLCGPL offset mismatch");
static_assert(offsetof(BGMGOKBDCDK, m_IsDirty_k_u_BackingField) == 0x30, "BGMGOKBDCDK.m_IsDirty_k_u_BackingField offset mismatch");
static_assert(offsetof(BGMGOKBDCDK, MJPHEEFHDII) == 0x34, "BGMGOKBDCDK.MJPHEEFHDII offset mismatch");
UNITYSDK_DIAG_POP
