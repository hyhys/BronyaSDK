#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOFPOHPJBGL_CTOR_OFFSET UNITYSDK_OFFSET(0x13E98B00)
#define DOFPOHPJBGL_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x13E98980)
#define DOFPOHPJBGL_DABEFMAGJLD_OFFSET UNITYSDK_OFFSET(0x13E98A30)
#define DOFPOHPJBGL_ABHOBELFLJC_OFFSET UNITYSDK_OFFSET(0x13E98A70)
#define DOFPOHPJBGL_IKNBGBFGMCD_OFFSET UNITYSDK_OFFSET(0x13E98AB0)

namespace offsets {
struct DOFPOHPJBGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80111u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHJHFDNOKMJ = 0x10u;
    static constexpr ::std::size_t kField_JIFDGNEOBKM = 0x14u;
    static constexpr ::std::size_t kField_DIMOMKEJBPD = 0x15u;
    static constexpr ::std::size_t kField_LKBJHOGEAAI = 0x16u;
    static constexpr ::std::size_t kField_NLIHLPKINEC = 0x17u;
    static constexpr ::std::size_t kField_IFACCMDIFDP = 0x18u;
    static constexpr ::std::size_t kField_OLHGFGLENOH = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E98B00u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x13E98980u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
    static constexpr ::std::uintptr_t kRva_DABEFMAGJLD = 0x13E98A30u;
    static constexpr int kSlot_DABEFMAGJLD = 4;
    static constexpr ::std::uintptr_t kRva_ABHOBELFLJC = 0x13E98A70u;
    static constexpr int kSlot_ABHOBELFLJC = 5;
    static constexpr ::std::uintptr_t kRva_IKNBGBFGMCD = 0x13E98AB0u;
    static constexpr int kSlot_IKNBGBFGMCD = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOFPOHPJBGL_TypeDefinitionIndex = 80111u;
#pragma pack(push, 1)
class DOFPOHPJBGL : public ::Il2CppObject {
public:
    ::System::Int32 NHJHFDNOKMJ; // 0x10
    ::System::Boolean JIFDGNEOBKM; // 0x14
    ::System::Boolean DIMOMKEJBPD; // 0x15
    ::System::Boolean LKBJHOGEAAI; // 0x16
    ::System::Boolean NLIHLPKINEC; // 0x17
    ::System::Boolean IFACCMDIFDP; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 OLHGFGLENOH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E98B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFPOHPJBGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFPOHPJBGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x13E98980u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFPOHPJBGL_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFPOHPJBGL_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DABEFMAGJLD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DABEFMAGJLD { static constexpr ::std::uintptr_t rva = 0x13E98A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DABEFMAGJLD"; using Fn = Fn_DABEFMAGJLD; };
    ::System::Boolean DABEFMAGJLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFPOHPJBGL_DABEFMAGJLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFPOHPJBGL_DABEFMAGJLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DABEFMAGJLD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ABHOBELFLJC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ABHOBELFLJC { static constexpr ::std::uintptr_t rva = 0x13E98A70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ABHOBELFLJC"; using Fn = Fn_ABHOBELFLJC; };
    ::System::Boolean ABHOBELFLJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFPOHPJBGL_ABHOBELFLJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFPOHPJBGL_ABHOBELFLJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ABHOBELFLJC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IKNBGBFGMCD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IKNBGBFGMCD { static constexpr ::std::uintptr_t rva = 0x13E98AB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IKNBGBFGMCD"; using Fn = Fn_IKNBGBFGMCD; };
    ::System::Int32 IKNBGBFGMCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFPOHPJBGL_IKNBGBFGMCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFPOHPJBGL_IKNBGBFGMCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_IKNBGBFGMCD() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOFPOHPJBGL) == 0x20, "DOFPOHPJBGL size mismatch");
static_assert(offsetof(DOFPOHPJBGL, NHJHFDNOKMJ) == 0x10, "DOFPOHPJBGL.NHJHFDNOKMJ offset mismatch");
static_assert(offsetof(DOFPOHPJBGL, JIFDGNEOBKM) == 0x14, "DOFPOHPJBGL.JIFDGNEOBKM offset mismatch");
static_assert(offsetof(DOFPOHPJBGL, DIMOMKEJBPD) == 0x15, "DOFPOHPJBGL.DIMOMKEJBPD offset mismatch");
static_assert(offsetof(DOFPOHPJBGL, LKBJHOGEAAI) == 0x16, "DOFPOHPJBGL.LKBJHOGEAAI offset mismatch");
static_assert(offsetof(DOFPOHPJBGL, NLIHLPKINEC) == 0x17, "DOFPOHPJBGL.NLIHLPKINEC offset mismatch");
static_assert(offsetof(DOFPOHPJBGL, IFACCMDIFDP) == 0x18, "DOFPOHPJBGL.IFACCMDIFDP offset mismatch");
static_assert(offsetof(DOFPOHPJBGL, OLHGFGLENOH) == 0x1C, "DOFPOHPJBGL.OLHGFGLENOH offset mismatch");
UNITYSDK_DIAG_POP
