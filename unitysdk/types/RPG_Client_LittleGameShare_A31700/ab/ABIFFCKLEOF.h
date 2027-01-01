#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABIFFCKLEOF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E545710)
#define ABIFFCKLEOF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E545720)
#define ABIFFCKLEOF_EBKOAAPDLOD_OFFSET UNITYSDK_OFFSET(0x1E545400)
#define ABIFFCKLEOF_ICDGPECDPFO_OFFSET UNITYSDK_OFFSET(0x1E545470)
#define ABIFFCKLEOF_MEBPCCPOMHK_OFFSET UNITYSDK_OFFSET(0x1E5454F0)
#define ABIFFCKLEOF_MEBPCCPOMHK_OFFSET_2 UNITYSDK_OFFSET(0x1E5455A0)
#define ABIFFCKLEOF_MEBPCCPOMHK_OFFSET_3 UNITYSDK_OFFSET(0x1E545650)

namespace offsets {
struct ABIFFCKLEOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38594u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ALCCFEHEOBN = 0xFD30u;
    static constexpr ::std::uint32_t kStatic_LCHEBJKNFNF = 0xFD40u;
    static constexpr ::std::uint32_t kStatic_EMHOCDLFGBN = 0xFD44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E545710u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E545720u;
    static constexpr ::std::uintptr_t kRva_EBKOAAPDLOD = 0x1E545400u;
    static constexpr ::std::uintptr_t kRva_ICDGPECDPFO = 0x1E545470u;
    static constexpr ::std::uintptr_t kRva_MEBPCCPOMHK = 0x1E5454F0u;
    static constexpr ::std::uintptr_t kRva_MEBPCCPOMHK_2 = 0x1E5455A0u;
    static constexpr ::std::uintptr_t kRva_MEBPCCPOMHK_3 = 0x1E545650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABIFFCKLEOF_TypeDefinitionIndex = 38594u;
#pragma pack(push, 1)
class ABIFFCKLEOF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Guid* StaticGet_ALCCFEHEOBN() noexcept {
        return reinterpret_cast<::System::Guid*>(::Il2CppClass::GetStaticFieldFromIndex(ABIFFCKLEOF_TypeDefinitionIndex, 0xFD30u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_LCHEBJKNFNF() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(ABIFFCKLEOF_TypeDefinitionIndex, 0xFD40u));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_EMHOCDLFGBN() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(ABIFFCKLEOF_TypeDefinitionIndex, 0xFD44u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E545710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABIFFCKLEOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABIFFCKLEOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E545720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABIFFCKLEOF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABIFFCKLEOF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EBKOAAPDLOD = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_EBKOAAPDLOD { static constexpr ::std::uintptr_t rva = 0x1E545400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBKOAAPDLOD"; using Fn = Fn_EBKOAAPDLOD; };
    static ::System::Boolean EBKOAAPDLOD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABIFFCKLEOF_EBKOAAPDLOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABIFFCKLEOF_EBKOAAPDLOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ICDGPECDPFO = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ICDGPECDPFO { static constexpr ::std::uintptr_t rva = 0x1E545470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICDGPECDPFO"; using Fn = Fn_ICDGPECDPFO; };
    static ::System::Boolean ICDGPECDPFO(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABIFFCKLEOF_ICDGPECDPFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABIFFCKLEOF_ICDGPECDPFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MEBPCCPOMHK = ::System::Boolean (*)(::RPG::GameCore::CompareType, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MEBPCCPOMHK { static constexpr ::std::uintptr_t rva = 0x1E5454F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEBPCCPOMHK"; using Fn = Fn_MEBPCCPOMHK; };
    static ::System::Boolean MEBPCCPOMHK(::RPG::GameCore::CompareType a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABIFFCKLEOF_MEBPCCPOMHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::CompareType, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABIFFCKLEOF_MEBPCCPOMHK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MEBPCCPOMHK_2 = ::System::Boolean (*)(::RPG::GameCore::CompareType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MEBPCCPOMHK_2 { static constexpr ::std::uintptr_t rva = 0x1E5455A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEBPCCPOMHK"; using Fn = Fn_MEBPCCPOMHK_2; };
    static ::System::Boolean MEBPCCPOMHK_2(::RPG::GameCore::CompareType a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABIFFCKLEOF_MEBPCCPOMHK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::CompareType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABIFFCKLEOF_MEBPCCPOMHK_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MEBPCCPOMHK_3 = ::System::Boolean (*)(::RPG::GameCore::CompareType, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MEBPCCPOMHK_3 { static constexpr ::std::uintptr_t rva = 0x1E545650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEBPCCPOMHK"; using Fn = Fn_MEBPCCPOMHK_3; };
    static ::System::Boolean MEBPCCPOMHK_3(::RPG::GameCore::CompareType a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABIFFCKLEOF_MEBPCCPOMHK_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::CompareType, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABIFFCKLEOF_MEBPCCPOMHK_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABIFFCKLEOF) == 0x10, "ABIFFCKLEOF size mismatch");
UNITYSDK_DIAG_POP
