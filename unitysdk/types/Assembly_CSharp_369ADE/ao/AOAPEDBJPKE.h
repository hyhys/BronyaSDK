#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JOGBIBJLPJB.h"

#define AOAPEDBJPKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1738D200)
#define AOAPEDBJPKE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1738D210)
#define AOAPEDBJPKE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1738D110)
#define AOAPEDBJPKE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1738D170)

namespace offsets {
struct AOAPEDBJPKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72462u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JCLEAFEOFAL = 0x1C570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1738D200u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1738D210u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1738D110u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1738D170u;
    static constexpr int kSlot_GetHashCode = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOAPEDBJPKE_TypeDefinitionIndex = 72462u;
#pragma pack(push, 1)
class AOAPEDBJPKE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AOAPEDBJPKE** StaticGet_JCLEAFEOFAL() noexcept {
        return reinterpret_cast<::AOAPEDBJPKE**>(::Il2CppClass::GetStaticFieldFromIndex(AOAPEDBJPKE_TypeDefinitionIndex, 0x1C570u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1738D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAPEDBJPKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAPEDBJPKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1738D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAPEDBJPKE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAPEDBJPKE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::JOGBIBJLPJB, ::JOGBIBJLPJB, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1738D110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::JOGBIBJLPJB a1, ::JOGBIBJLPJB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAPEDBJPKE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JOGBIBJLPJB, ::JOGBIBJLPJB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAPEDBJPKE_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::JOGBIBJLPJB a1, ::JOGBIBJLPJB a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, ::JOGBIBJLPJB, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1738D170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(::JOGBIBJLPJB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAPEDBJPKE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::JOGBIBJLPJB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAPEDBJPKE_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode(::JOGBIBJLPJB a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOAPEDBJPKE) == 0x10, "AOAPEDBJPKE size mismatch");
UNITYSDK_DIAG_POP
