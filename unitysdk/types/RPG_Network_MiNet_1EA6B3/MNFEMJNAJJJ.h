#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNFEMJNAJJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE58470)
#define MNFEMJNAJJJ_ACEHMFNFEKE_OFFSET UNITYSDK_OFFSET(0x1FE58390)
#define MNFEMJNAJJJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1FE583A0)
#define MNFEMJNAJJJ_ILNAHKOGEGB_OFFSET UNITYSDK_OFFSET(0x1FE58500)
#define MNFEMJNAJJJ_OIMIBPILLFN_OFFSET UNITYSDK_OFFSET(0x1FE58580)
#define MNFEMJNAJJJ_OIMIBPILLFN_OFFSET_2 UNITYSDK_OFFSET(0x1FE58630)
#define MNFEMJNAJJJ_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0x1FE586F0)

namespace offsets {
struct MNFEMJNAJJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45748u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONHPMBOENFI = 0x10u;
    static constexpr ::std::size_t kField_HIGOBEJCNMC = 0x18u;
    static constexpr ::std::size_t kField_OBMIANHIHHE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE58470u;
    static constexpr ::std::uintptr_t kRva_ACEHMFNFEKE = 0x1FE58390u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1FE583A0u;
    static constexpr ::std::uintptr_t kRva_ILNAHKOGEGB = 0x1FE58500u;
    static constexpr ::std::uintptr_t kRva_OIMIBPILLFN = 0x1FE58580u;
    static constexpr ::std::uintptr_t kRva_OIMIBPILLFN_2 = 0x1FE58630u;
    static constexpr ::std::uintptr_t kRva_PDKLDMNAJBO = 0x1FE586F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNFEMJNAJJJ_TypeDefinitionIndex = 45748u;
#pragma pack(push, 1)
class MNFEMJNAJJJ : public ::Il2CppObject {
public:
    ::System::Net::IPEndPoint* ONHPMBOENFI; // 0x10
    ::System::Net::EndPoint* HIGOBEJCNMC; // 0x18
    ::System::Net::Sockets::Socket* OBMIANHIHHE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::Sockets::Socket*, ::System::Net::IPEndPoint*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE58470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::Sockets::Socket* a1, ::System::Net::IPEndPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFEMJNAJJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::Socket*, ::System::Net::IPEndPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFEMJNAJJJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACEHMFNFEKE = ::System::Net::EndPoint* (*)(void*, const ::MethodInfo*);
    struct Hook_ACEHMFNFEKE { static constexpr ::std::uintptr_t rva = 0x1FE58390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACEHMFNFEKE"; using Fn = Fn_ACEHMFNFEKE; };
    ::System::Net::EndPoint* ACEHMFNFEKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFEMJNAJJJ_ACEHMFNFEKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::EndPoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFEMJNAJJJ_ACEHMFNFEKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MNFEMJNAJJJ* (*)(::System::Net::IPEndPoint*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1FE583A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MNFEMJNAJJJ* BPLPBPMEODA(::System::Net::IPEndPoint* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFEMJNAJJJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNFEMJNAJJJ* (*)(::System::Net::IPEndPoint*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFEMJNAJJJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ILNAHKOGEGB = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ILNAHKOGEGB { static constexpr ::std::uintptr_t rva = 0x1FE58500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILNAHKOGEGB"; using Fn = Fn_ILNAHKOGEGB; };
    ::System::Int32 ILNAHKOGEGB(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFEMJNAJJJ_ILNAHKOGEGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFEMJNAJJJ_ILNAHKOGEGB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OIMIBPILLFN = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OIMIBPILLFN { static constexpr ::std::uintptr_t rva = 0x1FE58580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIMIBPILLFN"; using Fn = Fn_OIMIBPILLFN; };
    ::System::Int32 OIMIBPILLFN(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFEMJNAJJJ_OIMIBPILLFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFEMJNAJJJ_OIMIBPILLFN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OIMIBPILLFN_2 = ::System::Void (*)(void*, ::BLIPALAJNDD*, const ::MethodInfo*);
    struct Hook_OIMIBPILLFN_2 { static constexpr ::std::uintptr_t rva = 0x1FE58630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIMIBPILLFN"; using Fn = Fn_OIMIBPILLFN_2; };
    ::System::Void OIMIBPILLFN_2(::BLIPALAJNDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFEMJNAJJJ_OIMIBPILLFN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLIPALAJNDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFEMJNAJJJ_OIMIBPILLFN_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDKLDMNAJBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDKLDMNAJBO { static constexpr ::std::uintptr_t rva = 0x1FE586F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDKLDMNAJBO"; using Fn = Fn_PDKLDMNAJBO; };
    ::System::Void PDKLDMNAJBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFEMJNAJJJ_PDKLDMNAJBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFEMJNAJJJ_PDKLDMNAJBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNFEMJNAJJJ) == 0x28, "MNFEMJNAJJJ size mismatch");
static_assert(offsetof(MNFEMJNAJJJ, ONHPMBOENFI) == 0x10, "MNFEMJNAJJJ.ONHPMBOENFI offset mismatch");
static_assert(offsetof(MNFEMJNAJJJ, HIGOBEJCNMC) == 0x18, "MNFEMJNAJJJ.HIGOBEJCNMC offset mismatch");
static_assert(offsetof(MNFEMJNAJJJ, OBMIANHIHHE) == 0x20, "MNFEMJNAJJJ.OBMIANHIHHE offset mismatch");
UNITYSDK_DIAG_POP
