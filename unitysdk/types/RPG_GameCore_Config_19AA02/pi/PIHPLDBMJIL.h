#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIHPLDBMJIL_HLFIGAFJGEC_OFFSET UNITYSDK_OFFSET(0x1F395420)
#define PIHPLDBMJIL_LKGJFIMPCPD_OFFSET UNITYSDK_OFFSET(0x1F36CC10)
#define PIHPLDBMJIL_GJNMEHNIJLD_OFFSET UNITYSDK_OFFSET(0x1F3955E0)
#define PIHPLDBMJIL_GJNMEHNIJLD_OFFSET_2 UNITYSDK_OFFSET(0x1F3957A0)
#define PIHPLDBMJIL_GJNMEHNIJLD_OFFSET_3 UNITYSDK_OFFSET(0x1F3819A0)
#define PIHPLDBMJIL_GJNMEHNIJLD_OFFSET_4 UNITYSDK_OFFSET(0x1F395960)

namespace offsets {
struct PIHPLDBMJIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11134u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HLFIGAFJGEC = 0x1F395420u;
    static constexpr ::std::uintptr_t kRva_LKGJFIMPCPD = 0x1F36CC10u;
    static constexpr ::std::uintptr_t kRva_GJNMEHNIJLD = 0x1F3955E0u;
    static constexpr ::std::uintptr_t kRva_GJNMEHNIJLD_2 = 0x1F3957A0u;
    static constexpr ::std::uintptr_t kRva_GJNMEHNIJLD_3 = 0x1F3819A0u;
    static constexpr ::std::uintptr_t kRva_GJNMEHNIJLD_4 = 0x1F395960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIHPLDBMJIL_TypeDefinitionIndex = 11134u;
#pragma pack(push, 1)
class PIHPLDBMJIL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HLFIGAFJGEC = ::Il2CppDictionary<::System::String*, ::System::Int32>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HLFIGAFJGEC { static constexpr ::std::uintptr_t rva = 0x1F395420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLFIGAFJGEC"; using Fn = Fn_HLFIGAFJGEC; };
    static ::Il2CppDictionary<::System::String*, ::System::Int32>* HLFIGAFJGEC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIHPLDBMJIL_HLFIGAFJGEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int32>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIHPLDBMJIL_HLFIGAFJGEC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LKGJFIMPCPD = ::System::Byte (*)(::System::String*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LKGJFIMPCPD { static constexpr ::std::uintptr_t rva = 0x1F36CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKGJFIMPCPD"; using Fn = Fn_LKGJFIMPCPD; };
    static ::System::Byte LKGJFIMPCPD(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIHPLDBMJIL_LKGJFIMPCPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::String*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIHPLDBMJIL_LKGJFIMPCPD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GJNMEHNIJLD = ::System::Void (*)(::System::Boolean, ::System::String*, ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_GJNMEHNIJLD { static constexpr ::std::uintptr_t rva = 0x1F3955E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJNMEHNIJLD"; using Fn = Fn_GJNMEHNIJLD; };
    static ::System::Void GJNMEHNIJLD(::System::Boolean a1, ::System::String* a2, ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIHPLDBMJIL_GJNMEHNIJLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIHPLDBMJIL_GJNMEHNIJLD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GJNMEHNIJLD_2 = ::System::Void (*)(::System::Boolean, ::System::String*, ::Il2CppDictionary<::System::UInt64, ::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_GJNMEHNIJLD_2 { static constexpr ::std::uintptr_t rva = 0x1F3957A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJNMEHNIJLD"; using Fn = Fn_GJNMEHNIJLD_2; };
    static ::System::Void GJNMEHNIJLD_2(::System::Boolean a1, ::System::String* a2, ::Il2CppDictionary<::System::UInt64, ::Il2CppObject*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIHPLDBMJIL_GJNMEHNIJLD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::Il2CppDictionary<::System::UInt64, ::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIHPLDBMJIL_GJNMEHNIJLD_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GJNMEHNIJLD_3 = ::System::Void (*)(::System::Boolean, ::System::String*, ::OFLIAAOJPJC**, const ::MethodInfo*);
    struct Hook_GJNMEHNIJLD_3 { static constexpr ::std::uintptr_t rva = 0x1F3819A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJNMEHNIJLD"; using Fn = Fn_GJNMEHNIJLD_3; };
    static ::System::Void GJNMEHNIJLD_3(::System::Boolean a1, ::System::String* a2, ::OFLIAAOJPJC** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIHPLDBMJIL_GJNMEHNIJLD_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::OFLIAAOJPJC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIHPLDBMJIL_GJNMEHNIJLD_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GJNMEHNIJLD_4 = ::System::Void (*)(::System::Boolean, ::System::String*, ::POGMNKLPKGM**, const ::MethodInfo*);
    struct Hook_GJNMEHNIJLD_4 { static constexpr ::std::uintptr_t rva = 0x1F395960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJNMEHNIJLD"; using Fn = Fn_GJNMEHNIJLD_4; };
    static ::System::Void GJNMEHNIJLD_4(::System::Boolean a1, ::System::String* a2, ::POGMNKLPKGM** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIHPLDBMJIL_GJNMEHNIJLD_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::POGMNKLPKGM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIHPLDBMJIL_GJNMEHNIJLD_OFFSET_4);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIHPLDBMJIL) == 0x10, "PIHPLDBMJIL size mismatch");
UNITYSDK_DIAG_POP
