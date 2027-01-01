#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COELHJDHAMO_CCTOR_OFFSET UNITYSDK_OFFSET(0xF00AB70)
#define COELHJDHAMO_HGOCMNGFGHM_OFFSET UNITYSDK_OFFSET(0xF00A900)
#define COELHJDHAMO_HBGPFEKCEBO_OFFSET UNITYSDK_OFFSET(0xF00A930)
#define COELHJDHAMO_LBPMGNJELMI_OFFSET UNITYSDK_OFFSET(0xF00A960)
#define COELHJDHAMO_CJEHEGCIPEI_OFFSET UNITYSDK_OFFSET(0xF00AA60)
#define COELHJDHAMO_DBLGGMAKPAN_OFFSET UNITYSDK_OFFSET(0xF00AB40)
#define COELHJDHAMO_LFNIOIMDGEN_OFFSET UNITYSDK_OFFSET(0xF00AC60)
#define COELHJDHAMO_OOKBCIHBHLD_OFFSET UNITYSDK_OFFSET(0xF00AD30)
#define COELHJDHAMO_FKNKIJFFCOM_OFFSET UNITYSDK_OFFSET(0xF00AE20)
#define COELHJDHAMO_KJMDJMBNCPE_OFFSET UNITYSDK_OFFSET(0xF00AEA0)
#define COELHJDHAMO_EKDEBAFLFLB_OFFSET UNITYSDK_OFFSET(0xF00B280)
#define COELHJDHAMO_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF00B640)

namespace offsets {
struct COELHJDHAMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51225u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LCHBBIKLPOK = 0x11C20u;
    static constexpr ::std::uint32_t kStatic_FOAEINPDJEI = 0x11C28u;
    static constexpr ::std::uint32_t kStatic_NCANFFGFJFK = 0x11C30u;
    static constexpr ::std::uint32_t kStatic_NOOOMLAMJKA = 0x5C00u;
    static constexpr ::std::uint32_t kStatic_PFMHLJPBNDP = 0x5C04u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF00AB70u;
    static constexpr ::std::uintptr_t kRva_HGOCMNGFGHM = 0xF00A900u;
    static constexpr ::std::uintptr_t kRva_HBGPFEKCEBO = 0xF00A930u;
    static constexpr ::std::uintptr_t kRva_LBPMGNJELMI = 0xF00A960u;
    static constexpr ::std::uintptr_t kRva_CJEHEGCIPEI = 0xF00AA60u;
    static constexpr ::std::uintptr_t kRva_DBLGGMAKPAN = 0xF00AB40u;
    static constexpr ::std::uintptr_t kRva_LFNIOIMDGEN = 0xF00AC60u;
    static constexpr ::std::uintptr_t kRva_OOKBCIHBHLD = 0xF00AD30u;
    static constexpr ::std::uintptr_t kRva_FKNKIJFFCOM = 0xF00AE20u;
    static constexpr ::std::uintptr_t kRva_KJMDJMBNCPE = 0xF00AEA0u;
    static constexpr ::std::uintptr_t kRva_EKDEBAFLFLB = 0xF00B280u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF00B640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COELHJDHAMO_TypeDefinitionIndex = 51225u;
#pragma pack(push, 1)
class COELHJDHAMO : public ::Il2CppObject {
public:
    using LoadingState = ::COELHJDHAMO__LoadingState;
    using ANDKDGKIOKL = ::COELHJDHAMO__ANDKDGKIOKL;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BNFHFJMLEMO** StaticGet_LCHBBIKLPOK() noexcept {
        return reinterpret_cast<::BNFHFJMLEMO**>(::Il2CppClass::GetStaticFieldFromIndex(COELHJDHAMO_TypeDefinitionIndex, 0x11C20u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::String*, ::Il2CppList<::Il2CppObject*>*>*>** StaticGet_FOAEINPDJEI() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::String*, ::Il2CppList<::Il2CppObject*>*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(COELHJDHAMO_TypeDefinitionIndex, 0x11C28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_NCANFFGFJFK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(COELHJDHAMO_TypeDefinitionIndex, 0x11C30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NOOOMLAMJKA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(COELHJDHAMO_TypeDefinitionIndex, 0x5C00u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PFMHLJPBNDP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(COELHJDHAMO_TypeDefinitionIndex, 0x5C04u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF00AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COELHJDHAMO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COELHJDHAMO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HGOCMNGFGHM = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_HGOCMNGFGHM { static constexpr ::std::uintptr_t rva = 0xF00A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOCMNGFGHM"; using Fn = Fn_HGOCMNGFGHM; };
    static ::System::Int32 HGOCMNGFGHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COELHJDHAMO_HGOCMNGFGHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COELHJDHAMO_HGOCMNGFGHM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HBGPFEKCEBO = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_HBGPFEKCEBO { static constexpr ::std::uintptr_t rva = 0xF00A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBGPFEKCEBO"; using Fn = Fn_HBGPFEKCEBO; };
    static ::Il2CppObject* HBGPFEKCEBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COELHJDHAMO_HBGPFEKCEBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COELHJDHAMO_HBGPFEKCEBO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LBPMGNJELMI = ::System::Void (*)(::System::Int32*, const ::MethodInfo*);
    struct Hook_LBPMGNJELMI { static constexpr ::std::uintptr_t rva = 0xF00A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBPMGNJELMI"; using Fn = Fn_LBPMGNJELMI; };
    static ::System::Void LBPMGNJELMI(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COELHJDHAMO_LBPMGNJELMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COELHJDHAMO_LBPMGNJELMI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CJEHEGCIPEI = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_CJEHEGCIPEI { static constexpr ::std::uintptr_t rva = 0xF00AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJEHEGCIPEI"; using Fn = Fn_CJEHEGCIPEI; };
    static ::System::Int32 CJEHEGCIPEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COELHJDHAMO_CJEHEGCIPEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COELHJDHAMO_CJEHEGCIPEI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DBLGGMAKPAN = ::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::String*, ::Il2CppList<::Il2CppObject*>*>*>* (*)(const ::MethodInfo*);
    struct Hook_DBLGGMAKPAN { static constexpr ::std::uintptr_t rva = 0xF00AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBLGGMAKPAN"; using Fn = Fn_DBLGGMAKPAN; };
    static ::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::String*, ::Il2CppList<::Il2CppObject*>*>*>* DBLGGMAKPAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COELHJDHAMO_DBLGGMAKPAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::String*, ::Il2CppList<::Il2CppObject*>*>*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COELHJDHAMO_DBLGGMAKPAN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LFNIOIMDGEN = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LFNIOIMDGEN { static constexpr ::std::uintptr_t rva = 0xF00AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFNIOIMDGEN"; using Fn = Fn_LFNIOIMDGEN; };
    static ::System::Void LFNIOIMDGEN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COELHJDHAMO_LFNIOIMDGEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COELHJDHAMO_LFNIOIMDGEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OOKBCIHBHLD = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OOKBCIHBHLD { static constexpr ::std::uintptr_t rva = 0xF00AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOKBCIHBHLD"; using Fn = Fn_OOKBCIHBHLD; };
    static ::System::Void OOKBCIHBHLD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COELHJDHAMO_OOKBCIHBHLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COELHJDHAMO_OOKBCIHBHLD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FKNKIJFFCOM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FKNKIJFFCOM { static constexpr ::std::uintptr_t rva = 0xF00AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKNKIJFFCOM"; using Fn = Fn_FKNKIJFFCOM; };
    static ::System::Void FKNKIJFFCOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COELHJDHAMO_FKNKIJFFCOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COELHJDHAMO_FKNKIJFFCOM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KJMDJMBNCPE = ::System::Void (*)(::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KJMDJMBNCPE { static constexpr ::std::uintptr_t rva = 0xF00AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMDJMBNCPE"; using Fn = Fn_KJMDJMBNCPE; };
    static ::System::Void KJMDJMBNCPE(::System::Int32 a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COELHJDHAMO_KJMDJMBNCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COELHJDHAMO_KJMDJMBNCPE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EKDEBAFLFLB = ::System::Void (*)(::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EKDEBAFLFLB { static constexpr ::std::uintptr_t rva = 0xF00B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKDEBAFLFLB"; using Fn = Fn_EKDEBAFLFLB; };
    static ::System::Void EKDEBAFLFLB(::System::Int32* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COELHJDHAMO_EKDEBAFLFLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COELHJDHAMO_EKDEBAFLFLB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF00B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    static ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COELHJDHAMO_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COELHJDHAMO_KHGIKBFDLFB_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COELHJDHAMO) == 0x10, "COELHJDHAMO size mismatch");
UNITYSDK_DIAG_POP
