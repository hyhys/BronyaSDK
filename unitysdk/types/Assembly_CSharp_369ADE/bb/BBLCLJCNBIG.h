#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BBLCLJCNBIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17976190)
#define BBLCLJCNBIG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17976090)
#define BBLCLJCNBIG_DBDEKNJMPPJ_OFFSET UNITYSDK_OFFSET(0x179761A0)
#define BBLCLJCNBIG_AGIBOFIBMNA_OFFSET UNITYSDK_OFFSET(0x17976290)
#define BBLCLJCNBIG_GKEIFKABCNN_OFFSET UNITYSDK_OFFSET(0x179763C0)
#define BBLCLJCNBIG_KIEICGNJJMA_OFFSET UNITYSDK_OFFSET(0x17976430)
#define BBLCLJCNBIG_DKMDPLNCGLE_OFFSET UNITYSDK_OFFSET(0x17976380)

namespace offsets {
struct BBLCLJCNBIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77774u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAJPMJNJNIL = 0x10u;
    static constexpr ::std::size_t kField_OBBLBEDEKLO = 0x20u;
    static constexpr ::std::size_t kField_NIDCNJMNBIB = 0x30u;
    static constexpr ::std::size_t kField_CLEDGJJDJLG = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17976190u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17976090u;
    static constexpr ::std::uintptr_t kRva_DBDEKNJMPPJ = 0x179761A0u;
    static constexpr ::std::uintptr_t kRva_AGIBOFIBMNA = 0x17976290u;
    static constexpr int kSlot_AGIBOFIBMNA = 4;
    static constexpr ::std::uintptr_t kRva_GKEIFKABCNN = 0x179763C0u;
    static constexpr int kSlot_GKEIFKABCNN = 5;
    static constexpr ::std::uintptr_t kRva_KIEICGNJJMA = 0x17976430u;
    static constexpr ::std::uintptr_t kRva_DKMDPLNCGLE = 0x17976380u;
    static constexpr int kSlot_DKMDPLNCGLE = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBLCLJCNBIG_TypeDefinitionIndex = 77774u;
#pragma pack(push, 1)
class BBLCLJCNBIG : public ::Il2CppObject {
public:
    ::RPG::Client::TextID DAJPMJNJNIL; // 0x10
    ::RPG::Client::TextID OBBLBEDEKLO; // 0x20
    ::System::Boolean NIDCNJMNBIB; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 CLEDGJJDJLG; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17976190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLCLJCNBIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLCLJCNBIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BBLCLJCNBIG* (*)(::RPG::GameCore::TextJoinConfigRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17976090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BBLCLJCNBIG* BPLPBPMEODA(::RPG::GameCore::TextJoinConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLCLJCNBIG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBLCLJCNBIG* (*)(::RPG::GameCore::TextJoinConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLCLJCNBIG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DBDEKNJMPPJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DBDEKNJMPPJ { static constexpr ::std::uintptr_t rva = 0x179761A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBDEKNJMPPJ"; using Fn = Fn_DBDEKNJMPPJ; };
    ::System::Void DBDEKNJMPPJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLCLJCNBIG_DBDEKNJMPPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLCLJCNBIG_DBDEKNJMPPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGIBOFIBMNA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AGIBOFIBMNA { static constexpr ::std::uintptr_t rva = 0x17976290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AGIBOFIBMNA"; using Fn = Fn_AGIBOFIBMNA; };
    ::System::String* AGIBOFIBMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLCLJCNBIG_AGIBOFIBMNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLCLJCNBIG_AGIBOFIBMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_AGIBOFIBMNA() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GKEIFKABCNN = ::System::Void (*)(void*, ::JCDNAGMDELF*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GKEIFKABCNN { static constexpr ::std::uintptr_t rva = 0x179763C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GKEIFKABCNN"; using Fn = Fn_GKEIFKABCNN; };
    ::System::Void GKEIFKABCNN(::JCDNAGMDELF* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLCLJCNBIG_GKEIFKABCNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCDNAGMDELF*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLCLJCNBIG_GKEIFKABCNN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GKEIFKABCNN(::JCDNAGMDELF* a1, ::System::Boolean* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_KIEICGNJJMA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KIEICGNJJMA { static constexpr ::std::uintptr_t rva = 0x17976430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIEICGNJJMA"; using Fn = Fn_KIEICGNJJMA; };
    ::System::UInt32 KIEICGNJJMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLCLJCNBIG_KIEICGNJJMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLCLJCNBIG_KIEICGNJJMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKMDPLNCGLE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DKMDPLNCGLE { static constexpr ::std::uintptr_t rva = 0x17976380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DKMDPLNCGLE"; using Fn = Fn_DKMDPLNCGLE; };
    ::System::Boolean DKMDPLNCGLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLCLJCNBIG_DKMDPLNCGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLCLJCNBIG_DKMDPLNCGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DKMDPLNCGLE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBLCLJCNBIG) == 0x38, "BBLCLJCNBIG size mismatch");
static_assert(offsetof(BBLCLJCNBIG, DAJPMJNJNIL) == 0x10, "BBLCLJCNBIG.DAJPMJNJNIL offset mismatch");
static_assert(offsetof(BBLCLJCNBIG, OBBLBEDEKLO) == 0x20, "BBLCLJCNBIG.OBBLBEDEKLO offset mismatch");
static_assert(offsetof(BBLCLJCNBIG, NIDCNJMNBIB) == 0x30, "BBLCLJCNBIG.NIDCNJMNBIB offset mismatch");
static_assert(offsetof(BBLCLJCNBIG, CLEDGJJDJLG) == 0x34, "BBLCLJCNBIG.CLEDGJJDJLG offset mismatch");
UNITYSDK_DIAG_POP
