#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCOMLCELHFC_PAKFEFGCHFM_OFFSET UNITYSDK_OFFSET(0x1FE11D60)
#define KCOMLCELHFC_PAKFEFGCHFM_OFFSET_2 UNITYSDK_OFFSET(0x1FE12050)
#define KCOMLCELHFC_PAKFEFGCHFM_OFFSET_3 UNITYSDK_OFFSET(0x1FE12090)
#define KCOMLCELHFC_PAKFEFGCHFM_OFFSET_4 UNITYSDK_OFFSET(0x1FE120D0)
#define KCOMLCELHFC_PAKFEFGCHFM_OFFSET_5 UNITYSDK_OFFSET(0x1FE129B0)
#define KCOMLCELHFC_PAKFEFGCHFM_OFFSET_6 UNITYSDK_OFFSET(0x1FE129D0)
#define KCOMLCELHFC_MGLIBLKOGLE_OFFSET UNITYSDK_OFFSET(0x1FE12CD0)
#define KCOMLCELHFC_LKMLEIKIHDB_OFFSET UNITYSDK_OFFSET(0x1FE12F90)
#define KCOMLCELHFC_GKLHDPJEACE_OFFSET UNITYSDK_OFFSET(0x1FE13060)

namespace offsets {
struct KCOMLCELHFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6433u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PAKFEFGCHFM = 0x1FE11D60u;
    static constexpr ::std::uintptr_t kRva_PAKFEFGCHFM_2 = 0x1FE12050u;
    static constexpr ::std::uintptr_t kRva_PAKFEFGCHFM_3 = 0x1FE12090u;
    static constexpr ::std::uintptr_t kRva_PAKFEFGCHFM_4 = 0x1FE120D0u;
    static constexpr ::std::uintptr_t kRva_PAKFEFGCHFM_5 = 0x1FE129B0u;
    static constexpr ::std::uintptr_t kRva_PAKFEFGCHFM_6 = 0x1FE129D0u;
    static constexpr ::std::uintptr_t kRva_MGLIBLKOGLE = 0x1FE12CD0u;
    static constexpr ::std::uintptr_t kRva_LKMLEIKIHDB = 0x1FE12F90u;
    static constexpr ::std::uintptr_t kRva_GKLHDPJEACE = 0x1FE13060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCOMLCELHFC_TypeDefinitionIndex = 6433u;
#pragma pack(push, 1)
class KCOMLCELHFC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PAKFEFGCHFM = ::System::UInt64 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_PAKFEFGCHFM { static constexpr ::std::uintptr_t rva = 0x1FE11D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKFEFGCHFM"; using Fn = Fn_PAKFEFGCHFM; };
    static ::System::UInt64 PAKFEFGCHFM(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOMLCELHFC_PAKFEFGCHFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOMLCELHFC_PAKFEFGCHFM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PAKFEFGCHFM_2 = ::System::UInt64 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_PAKFEFGCHFM_2 { static constexpr ::std::uintptr_t rva = 0x1FE12050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKFEFGCHFM"; using Fn = Fn_PAKFEFGCHFM_2; };
    static ::System::UInt64 PAKFEFGCHFM_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::UInt64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOMLCELHFC_PAKFEFGCHFM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOMLCELHFC_PAKFEFGCHFM_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PAKFEFGCHFM_3 = ::System::UInt64 (*)(::Il2CppObject*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_PAKFEFGCHFM_3 { static constexpr ::std::uintptr_t rva = 0x1FE12090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKFEFGCHFM"; using Fn = Fn_PAKFEFGCHFM_3; };
    static ::System::UInt64 PAKFEFGCHFM_3(::Il2CppObject* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOMLCELHFC_PAKFEFGCHFM_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::Il2CppObject*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOMLCELHFC_PAKFEFGCHFM_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PAKFEFGCHFM_4 = ::System::UInt64 (*)(::System::IO::Stream*, ::System::Int32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_PAKFEFGCHFM_4 { static constexpr ::std::uintptr_t rva = 0x1FE120D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKFEFGCHFM"; using Fn = Fn_PAKFEFGCHFM_4; };
    static ::System::UInt64 PAKFEFGCHFM_4(::System::IO::Stream* a1, ::System::Int32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOMLCELHFC_PAKFEFGCHFM_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::IO::Stream*, ::System::Int32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOMLCELHFC_PAKFEFGCHFM_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PAKFEFGCHFM_5 = ::System::UInt64 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PAKFEFGCHFM_5 { static constexpr ::std::uintptr_t rva = 0x1FE129B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKFEFGCHFM"; using Fn = Fn_PAKFEFGCHFM_5; };
    static ::System::UInt64 PAKFEFGCHFM_5(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOMLCELHFC_PAKFEFGCHFM_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOMLCELHFC_PAKFEFGCHFM_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PAKFEFGCHFM_6 = ::System::UInt64 (*)(::System::String*, ::System::Text::Encoding*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_PAKFEFGCHFM_6 { static constexpr ::std::uintptr_t rva = 0x1FE129D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKFEFGCHFM"; using Fn = Fn_PAKFEFGCHFM_6; };
    static ::System::UInt64 PAKFEFGCHFM_6(::System::String* a1, ::System::Text::Encoding* a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOMLCELHFC_PAKFEFGCHFM_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::String*, ::System::Text::Encoding*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOMLCELHFC_PAKFEFGCHFM_OFFSET_6);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MGLIBLKOGLE = ::System::UInt64 (*)(::System::Byte*, ::System::Int32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_MGLIBLKOGLE { static constexpr ::std::uintptr_t rva = 0x1FE12CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGLIBLKOGLE"; using Fn = Fn_MGLIBLKOGLE; };
    static ::System::UInt64 MGLIBLKOGLE(::System::Byte* a1, ::System::Int32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOMLCELHFC_MGLIBLKOGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::Byte*, ::System::Int32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOMLCELHFC_MGLIBLKOGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LKMLEIKIHDB = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_LKMLEIKIHDB { static constexpr ::std::uintptr_t rva = 0x1FE12F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKMLEIKIHDB"; using Fn = Fn_LKMLEIKIHDB; };
    static ::System::Void LKMLEIKIHDB(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::UInt64* a3, ::System::UInt64* a4, ::System::UInt64* a5, ::System::UInt64* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOMLCELHFC_LKMLEIKIHDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOMLCELHFC_LKMLEIKIHDB_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GKLHDPJEACE = ::System::UInt64 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::Int64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GKLHDPJEACE { static constexpr ::std::uintptr_t rva = 0x1FE13060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKLHDPJEACE"; using Fn = Fn_GKLHDPJEACE; };
    static ::System::UInt64 GKLHDPJEACE(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::UInt64* a3, ::System::UInt64* a4, ::System::UInt64* a5, ::System::UInt64* a6, ::System::Int64 a7, ::System::UInt64 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOMLCELHFC_GKLHDPJEACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::Int64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOMLCELHFC_GKLHDPJEACE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCOMLCELHFC) == 0x10, "KCOMLCELHFC size mismatch");
UNITYSDK_DIAG_POP
