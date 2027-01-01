#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICMANPMBAAO_OEJKFPPIMGH_OFFSET UNITYSDK_OFFSET(0x179863B0)
#define ICMANPMBAAO_BDJPPIMOJBH_OFFSET UNITYSDK_OFFSET(0x17986470)
#define ICMANPMBAAO_EAOJFIKCIEH_OFFSET UNITYSDK_OFFSET(0x179865D0)
#define ICMANPMBAAO_EAOJFIKCIEH_OFFSET_2 UNITYSDK_OFFSET(0x17986630)
#define ICMANPMBAAO_JIJBALGKNGA_OFFSET UNITYSDK_OFFSET(0x179868E0)
#define ICMANPMBAAO_FPDLCIOFPKG_OFFSET UNITYSDK_OFFSET(0x17986960)

namespace offsets {
struct ICMANPMBAAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88487u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OEJKFPPIMGH = 0x179863B0u;
    static constexpr ::std::uintptr_t kRva_BDJPPIMOJBH = 0x17986470u;
    static constexpr ::std::uintptr_t kRva_EAOJFIKCIEH = 0x179865D0u;
    static constexpr ::std::uintptr_t kRva_EAOJFIKCIEH_2 = 0x17986630u;
    static constexpr ::std::uintptr_t kRva_JIJBALGKNGA = 0x179868E0u;
    static constexpr ::std::uintptr_t kRva_FPDLCIOFPKG = 0x17986960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICMANPMBAAO_TypeDefinitionIndex = 88487u;
#pragma pack(push, 1)
class ICMANPMBAAO : public ::Il2CppObject {
public:
    using Casing = ::ICMANPMBAAO__Casing;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OEJKFPPIMGH = ::System::Void (*)(::System::Byte, ::Il2CppArray<::System::Char>*, ::System::Int32, ::ICMANPMBAAO__Casing, const ::MethodInfo*);
    struct Hook_OEJKFPPIMGH { static constexpr ::std::uintptr_t rva = 0x179863B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEJKFPPIMGH"; using Fn = Fn_OEJKFPPIMGH; };
    static ::System::Void OEJKFPPIMGH(::System::Byte a1, ::Il2CppArray<::System::Char>* a2, ::System::Int32 a3, ::ICMANPMBAAO__Casing a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICMANPMBAAO_OEJKFPPIMGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte, ::Il2CppArray<::System::Char>*, ::System::Int32, ::ICMANPMBAAO__Casing, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICMANPMBAAO_OEJKFPPIMGH_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BDJPPIMOJBH = ::System::String* (*)(::Il2CppArray<::System::Byte>*, ::ICMANPMBAAO__Casing, const ::MethodInfo*);
    struct Hook_BDJPPIMOJBH { static constexpr ::std::uintptr_t rva = 0x17986470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJPPIMOJBH"; using Fn = Fn_BDJPPIMOJBH; };
    static ::System::String* BDJPPIMOJBH(::Il2CppArray<::System::Byte>* a1, ::ICMANPMBAAO__Casing a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICMANPMBAAO_BDJPPIMOJBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, ::ICMANPMBAAO__Casing, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICMANPMBAAO_BDJPPIMOJBH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EAOJFIKCIEH = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_EAOJFIKCIEH { static constexpr ::std::uintptr_t rva = 0x179865D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAOJFIKCIEH"; using Fn = Fn_EAOJFIKCIEH; };
    static ::System::Boolean EAOJFIKCIEH(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICMANPMBAAO_EAOJFIKCIEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICMANPMBAAO_EAOJFIKCIEH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EAOJFIKCIEH_2 = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_EAOJFIKCIEH_2 { static constexpr ::std::uintptr_t rva = 0x17986630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAOJFIKCIEH"; using Fn = Fn_EAOJFIKCIEH_2; };
    static ::System::Boolean EAOJFIKCIEH_2(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICMANPMBAAO_EAOJFIKCIEH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICMANPMBAAO_EAOJFIKCIEH_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JIJBALGKNGA = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_JIJBALGKNGA { static constexpr ::std::uintptr_t rva = 0x179868E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIJBALGKNGA"; using Fn = Fn_JIJBALGKNGA; };
    static ::System::Int32 JIJBALGKNGA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICMANPMBAAO_JIJBALGKNGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICMANPMBAAO_JIJBALGKNGA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FPDLCIOFPKG = ::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*);
    struct Hook_FPDLCIOFPKG { static constexpr ::std::uintptr_t rva = 0x17986960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPDLCIOFPKG"; using Fn = Fn_FPDLCIOFPKG; };
    static ::Il2CppArray<::System::Byte>* FPDLCIOFPKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICMANPMBAAO_FPDLCIOFPKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICMANPMBAAO_FPDLCIOFPKG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICMANPMBAAO) == 0x10, "ICMANPMBAAO size mismatch");
UNITYSDK_DIAG_POP
