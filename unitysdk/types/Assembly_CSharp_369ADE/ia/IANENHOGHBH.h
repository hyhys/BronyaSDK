#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bf/BFLILCJMKDB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IDAPGOKNGMP.h"

#define IANENHOGHBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1790ECE0)
#define IANENHOGHBH_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x1790C540)
#define IANENHOGHBH_ACBJNHPGCAI_OFFSET UNITYSDK_OFFSET(0x1790C6E0)
#define IANENHOGHBH_DKKEIHEALCO_OFFSET UNITYSDK_OFFSET(0x1790CB30)
#define IANENHOGHBH_AEIPLPKJJOM_OFFSET UNITYSDK_OFFSET(0x1790CE80)
#define IANENHOGHBH_DGKKOFMBIAH_OFFSET UNITYSDK_OFFSET(0x1790D620)
#define IANENHOGHBH_EHIEOFEFPML_OFFSET UNITYSDK_OFFSET(0x1790DF30)
#define IANENHOGHBH_OHPCLEHGCKK_OFFSET UNITYSDK_OFFSET(0x1790E530)

namespace offsets {
struct IANENHOGHBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64643u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1790ECE0u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x1790C540u;
    static constexpr int kSlot_LJBCDJNNBJH = 4;
    static constexpr ::std::uintptr_t kRva_ACBJNHPGCAI = 0x1790C6E0u;
    static constexpr ::std::uintptr_t kRva_DKKEIHEALCO = 0x1790CB30u;
    static constexpr ::std::uintptr_t kRva_AEIPLPKJJOM = 0x1790CE80u;
    static constexpr ::std::uintptr_t kRva_DGKKOFMBIAH = 0x1790D620u;
    static constexpr ::std::uintptr_t kRva_EHIEOFEFPML = 0x1790DF30u;
    static constexpr ::std::uintptr_t kRva_OHPCLEHGCKK = 0x1790E530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IANENHOGHBH_TypeDefinitionIndex = 64643u;
#pragma pack(push, 1)
class IANENHOGHBH : public ::BFLILCJMKDB {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1790ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IANENHOGHBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IANENHOGHBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::AIFHJBBDKDC*, ::DEOOCBMMENB*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x1790C540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::AIFHJBBDKDC* a1, ::DEOOCBMMENB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IANENHOGHBH_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIFHJBBDKDC*, ::DEOOCBMMENB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IANENHOGHBH_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LJBCDJNNBJH(::AIFHJBBDKDC* a1, ::DEOOCBMMENB* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ACBJNHPGCAI = ::System::Void (*)(void*, ::AIFHJBBDKDC*, ::FACKCCJFLKM*, const ::MethodInfo*);
    struct Hook_ACBJNHPGCAI { static constexpr ::std::uintptr_t rva = 0x1790C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACBJNHPGCAI"; using Fn = Fn_ACBJNHPGCAI; };
    ::System::Void ACBJNHPGCAI(::AIFHJBBDKDC* a1, ::FACKCCJFLKM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IANENHOGHBH_ACBJNHPGCAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIFHJBBDKDC*, ::FACKCCJFLKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IANENHOGHBH_ACBJNHPGCAI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DKKEIHEALCO = ::System::Boolean (*)(void*, ::AJEAHAODOHJ*, const ::MethodInfo*);
    struct Hook_DKKEIHEALCO { static constexpr ::std::uintptr_t rva = 0x1790CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKEIHEALCO"; using Fn = Fn_DKKEIHEALCO; };
    ::System::Boolean DKKEIHEALCO(::AJEAHAODOHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IANENHOGHBH_DKKEIHEALCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AJEAHAODOHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IANENHOGHBH_DKKEIHEALCO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEIPLPKJJOM = ::Il2CppDictionary<::AJEAHAODOHJ*, ::KPIMOBENENM*>* (*)(void*, ::AIFHJBBDKDC*, ::FACKCCJFLKM*, const ::MethodInfo*);
    struct Hook_AEIPLPKJJOM { static constexpr ::std::uintptr_t rva = 0x1790CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEIPLPKJJOM"; using Fn = Fn_AEIPLPKJJOM; };
    ::Il2CppDictionary<::AJEAHAODOHJ*, ::KPIMOBENENM*>* AEIPLPKJJOM(::AIFHJBBDKDC* a1, ::FACKCCJFLKM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IANENHOGHBH_AEIPLPKJJOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::AJEAHAODOHJ*, ::KPIMOBENENM*>* (*)(void*, ::AIFHJBBDKDC*, ::FACKCCJFLKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IANENHOGHBH_AEIPLPKJJOM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DGKKOFMBIAH = ::IDAPGOKNGMP (*)(void*, ::AIFHJBBDKDC*, ::Il2CppDictionary<::AJEAHAODOHJ*, ::KPIMOBENENM*>*, ::Il2CppDictionary<::AJEAHAODOHJ*, ::MAOPBKPKCEK*>*, ::MAOPBKPKCEK*, const ::MethodInfo*);
    struct Hook_DGKKOFMBIAH { static constexpr ::std::uintptr_t rva = 0x1790D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGKKOFMBIAH"; using Fn = Fn_DGKKOFMBIAH; };
    ::IDAPGOKNGMP DGKKOFMBIAH(::AIFHJBBDKDC* a1, ::Il2CppDictionary<::AJEAHAODOHJ*, ::KPIMOBENENM*>* a2, ::Il2CppDictionary<::AJEAHAODOHJ*, ::MAOPBKPKCEK*>* a3, ::MAOPBKPKCEK* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IANENHOGHBH_DGKKOFMBIAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IDAPGOKNGMP (*)(void*, ::AIFHJBBDKDC*, ::Il2CppDictionary<::AJEAHAODOHJ*, ::KPIMOBENENM*>*, ::Il2CppDictionary<::AJEAHAODOHJ*, ::MAOPBKPKCEK*>*, ::MAOPBKPKCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IANENHOGHBH_DGKKOFMBIAH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EHIEOFEFPML = ::System::Boolean (*)(void*, ::AIFHJBBDKDC*, ::AJEAHAODOHJ*, ::AJEAHAODOHJ*, const ::MethodInfo*);
    struct Hook_EHIEOFEFPML { static constexpr ::std::uintptr_t rva = 0x1790DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHIEOFEFPML"; using Fn = Fn_EHIEOFEFPML; };
    ::System::Boolean EHIEOFEFPML(::AIFHJBBDKDC* a1, ::AJEAHAODOHJ* a2, ::AJEAHAODOHJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IANENHOGHBH_EHIEOFEFPML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AIFHJBBDKDC*, ::AJEAHAODOHJ*, ::AJEAHAODOHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IANENHOGHBH_EHIEOFEFPML_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OHPCLEHGCKK = ::System::Void (*)(void*, ::AIFHJBBDKDC*, ::FACKCCJFLKM*, const ::MethodInfo*);
    struct Hook_OHPCLEHGCKK { static constexpr ::std::uintptr_t rva = 0x1790E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHPCLEHGCKK"; using Fn = Fn_OHPCLEHGCKK; };
    ::System::Void OHPCLEHGCKK(::AIFHJBBDKDC* a1, ::FACKCCJFLKM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IANENHOGHBH_OHPCLEHGCKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIFHJBBDKDC*, ::FACKCCJFLKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IANENHOGHBH_OHPCLEHGCKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IANENHOGHBH) == 0x10, "IANENHOGHBH size mismatch");
UNITYSDK_DIAG_POP
